#include "helpers.h"
#include <math.h>
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{   for(int i=0;i<height;i++)
    {
        for(int j=0;j<width;j++)
        {int r=image[i][j].rgbtRed;
            int g=image[i][j].rgbtGreen;
            int b=image[i][j].rgbtBlue;
            int avg = round((image[i][j].rgbtRed + image[i][j].rgbtGreen + image[i][j].rgbtBlue) / 3.0);
            image[i][j].rgbtRed = avg;
            image[i][j].rgbtGreen = avg;
            image[i][j].rgbtBlue = avg;
        }
    }
}

void sepia(int height, int width, RGBTRIPLE image[height][width])
{for (int i=0;i<height;i++)
    {for (int j = 0; j < width; j++)
        {
            int r = image[i][j].rgbtRed;
            int g = image[i][j].rgbtGreen;
            int b = image[i][j].rgbtBlue;
            int sRed = round(.393 * r  + .769 * g + .189 * b);
            int sGreen = round(.349 * r  + .686 * g + .168 * b);
            int sBlue = round(.272 * r  + .534 * g + .131 * b);
            image[i][j].rgbtRed = (sRed > 255) ? 255 : sRed;
            image[i][j].rgbtGreen = (sGreen > 255) ? 255 : sGreen;
            image[i][j].rgbtBlue = (sBlue > 255) ? 255 : sBlue;
        }
        }return;
}

void reflect(int height, int width, RGBTRIPLE image[height][width])
{for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width / 2; j++)
        {
            RGBTRIPLE temp = image[i][j];
            image[i][j] = image[i][width - j - 1];
            image[i][width - j - 1] = temp;
        }
    }return;
}
void blur(int height, int width, RGBTRIPLE image[height][width])
{
RGBTRIPLE copy[height][width];

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int r = 0, g = 0, b = 0;
            int count = 0;
            for (int k =-1; k <= 1; k++)
            { for (int l = -1; l <= 1; l++)
                {int m = i + k;
                    int n = j + l;

                    if (m >= 0 && m< height && n >= 0 && n< width)
                    {
                        r += image[m][n].rgbtRed;
                        g += image[m][n].rgbtGreen;
                        b += image[m][n].rgbtBlue;
                        count++;
                    }
                }
            }
            copy[i][j].rgbtRed = round((float) r/ count);
            copy[i][j].rgbtGreen = round((float) g/ count);
            copy[i][j].rgbtBlue = round((float) b/ count);
        }
    }
         for (int i = 0; i < height; i++){
        {
        for (int j = 0; j < width; j++)
        {
            image[i][j] = copy[i][j];
        }
    }
}}
