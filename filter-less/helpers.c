#include "helpers.h"
#include <math.h>
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{   for(int i=0;i<height;i++)
    {
        for(int j=0;j<width;j++)
        {int red=image[i][j].rgbtRed;
            int green=image[i][j].rgbtGreen;
            int blue=image[i][j].rgbtBlue;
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
            int oRed = image[i][j].rgbtRed;
            int oGreen = image[i][j].rgbtGreen;
            int oBlue = image[i][j].rgbtBlue;
            int sRed = round(.393 * oRed  + .769 * oGreen + .189 * oBlue);
            int sGreen = round(.349 * oRed  + .686 * oGreen + .168 * oBlue);
            int sBlue = round(.272 * oRed  + .534 * oGreen + .131 * oBlue);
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
            int red = 0, green = 0, blue = 0;
            int count = 0;
            for (int k =-1; k <= 1; k++)
            {
                for (int l = -1; l <= 1; l++)
                {
                    int m = i + k;
                    int n = j + l;

                    if (m >= 0 && m< height && n >= 0 && n< width)
                    {
                        red += image[m][n].rgbtRed;
                        green += image[m][n].rgbtGreen;
                        blue += image[m][n].rgbtBlue;
                        count++;
                    }
                }
            }

            copy[i][j].rgbtRed = round((float) red / count);
            copy[i][j].rgbtGreen = round((float) green / count);
            copy[i][j].rgbtBlue = round((float) blue / count);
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
