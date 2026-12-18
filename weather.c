
#include <stdio.h>

union WeatherForecast
{
    float temperature;
    float precipitation;
};

int main()
{
    union WeatherForecast weather;
    float temp1, precip1, temp2, precip2;
    float avgTemp, avgPrecip;

    printf("Enter temperature of first model: ");
    scanf("%f", &weather.temperature);
    temp1 = weather.temperature;

    printf("Enter precipitation of first model: ");
    scanf("%f", &weather.precipitation);
    precip1 = weather.precipitation;

    printf("Enter temperature of second model: ");
    scanf("%f", &weather.temperature);
    temp2 = weather.temperature;

    printf("Enter precipitation of second model: ");
    scanf("%f", &weather.precipitation);
    precip2 = weather.precipitation;

    avgTemp = (temp1 + temp2) / 2;
    avgPrecip = (precip1 + precip2) / 2;

    printf("\nAverage Temperature = %.2f", avgTemp);
    printf("\nAverage Precipitation = %.2f", avgPrecip);

    if(avgTemp >= 25 && avgPrecip < 10)
        printf("\nWeather Type = Sunny");
    else if(avgPrecip >= 10)
        printf("\nWeather Type = Rainy");
    else
        printf("\nWeather Type = Cloudy");

    return 0;
}
