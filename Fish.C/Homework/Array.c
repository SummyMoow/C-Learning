#include <stdio.h>
/* 小甲鱼写的
int main()
{
        long count1 = 0, count2; // count用于存放一共活了多少天
        int year1, year2, year3; // year1是你的生日年份，year2是今天的年份
        int month1, month2, month3;
        int day1, day2, day3;
        int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        printf("请输入你的生日（如1988-05-20）：");
        scanf("%d-%d-%d", &year1, &month1, &day1);

        printf("请输入今天的日期（如2016-03-28）：");
        scanf("%d-%d-%d", &year2, &month2, &day2);

        year3 = year1 + 80;
        month3 = month1;
        day3 = day1;

        while (1)
        {
                days[1] = (year1 % 400 == 0 || (year1 % 4 == 0 && year1 % 100 != 0)) ? 29 : 28;
                while (month1 <= 12)
                {
                        while (day1 <= days[month1 - 1])
                        {
                                if (year1 == year2 && month1 == month2 && day1 == day2)
                                {
                                        count2 = count1;
                                        printf("你在这个世界上总共生存了%d天", count2);
                                }

                                if (year1 == year3 && month1 == month3 && day1 == day3)
                                {
                                        printf("如果能活到80岁，你还剩下%d天", count1 - count2);
                                        printf("你已经使用了%.2f\%的生命，请好好珍惜剩下的时间！", (double)count2 / count1 * 100);
                                        goto FINISH;
                                }

                                day1++;
                                count1++;
                        }
                        day1 = 0;
                        month1++;
                }
                month1 = 0;
                year1++;
        }

FINISH: return 0;
}

//实际上这一版会有bug，可以想想为什么
 */
/* ds改写边缘情况
int main()
{
    long count1 = 0, count2 = 0; // 建议给 count2 也初始化为 0
    int year1, year2, year3; 
    int month1, month2, month3;
    int day1, day2, day3;
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int found_today = 0; // 增加一个标志位，判断是否找到了“今天”

    printf("请输入你的生日（如1988-05-20）：");
    if (scanf("%d-%d-%d", &year1, &month1, &day1) != 3) {
        printf("输入格式错误！");
        return 1;
    }

    printf("请输入今天的日期（如2016-03-28）：");
    if (scanf("%d-%d-%d", &year2, &month2, &day2) != 3) {
        printf("输入格式错误！");
        return 1;
    }

    // 简单的合法性校验
    if (year1 > year2 || (year1 == year2 && (month1 > month2 || (month1 == month2 && day1 > day2)))) {
        printf("生日不能晚于今天！");
        return 1;
    }

    year3 = year1 + 80;
    month3 = month1;
    day3 = day1;

    // 无限循环，通过 goto 跳出
    while (1)
    {
        // 1. 更新当年的2月天数（闰年判断放在年份变化时做）
        days[1] = (year1 % 400 == 0 || (year1 % 4 == 0 && year1 % 100 != 0)) ? 29 : 28;

        // 2. 判断是否到达“今天”（只记录第一次）
        if (found_today == 0 && year1 == year2 && month1 == month2 && day1 == day2)
        {
            count2 = count1;
            printf("你在这个世界上总共生存了 %ld 天", count2);
            found_today = 1;
        }

        // 3. 判断是否到达“80岁生日”
        if (year1 == year3 && month1 == month3 && day1 == day3)
        {
            long total_days_80 = count1; // 活到80岁的总天数
            printf("如果能活到80岁，你还剩下 %ld 天", total_days_80 - count2);
            
            // 修正了 printf 里的 %% 转义
            printf("你已经使用了 %.2f%% 的生命，请好好珍惜剩下的时间！", 
                   (double)count2 / total_days_80 * 100);
            break; // 用 break 替代 goto，更符合结构化编程
        }

        // 4. 天数加1
        count1++;
        day1++;

        // 5. 日期进位逻辑（这比原代码的嵌套 while 更好懂）
        if (day1 > days[month1 - 1]) 
        {
            day1 = 1;       // 天数满，跳到下个月1号
            month1++;       // 月份加1
            
            if (month1 > 12) 
            {
                month1 = 1; // 月份满，跳到下一年的1月
                year1++;    // 年份加1
            }
        }
    }

    return 0;
}
 */

 //我自己写的

int Date(int year,int month,int day);

int main(){
    double per;
    int date_a,date_b,year1,month1,day1,date1,year2,month2,day2,date2,date3;

    printf("请输入你的生日（如1988-05-20）：");
    scanf("%d-%d-%d",&year1,&month1,&day1);
    printf("请输入今天的日期（如2016-03-28）：");
    scanf("%d-%d-%d",&year2,&month2,&day2);

    date1 = Date(year1,month1,day1);
    date2 = Date(year2,month2,day2);
    date_a = date2 - date1;
    printf("你在这个世界上总共生存了%d天",date_a);


    date3 = Date(year1 + 80,month1,day1);
    date_b = date3 - date2; 
    printf("如果能活到80岁，你还剩下%d天",date_b);

    per = (double) date_a/(date_a + date_b);
    printf("你已经使用了%.2f%%的生命，请好好珍惜剩下的时间！",per*100);
    return 0;
}

int Date(int year,int month,int day){
    int date = 0;
    int common_year[12] = {31,28,31,30,31,30,31,31,30,31,30,31};

    for (int i = 1; i <= (year - 1); i++) {
        if ( i % 4 == 0 && i % 100 != 0 || i % 400 == 0) date += 366;
        else date +=365;
    }
    for (int j = 0; j <= (month - 2); j++){
        date += common_year[j];
    }
    if (( year % 4 == 0 && year % 100 != 0 || year % 400 == 0) && ((month - 1) >= 2)) date += 1;
    date += day;
    return date;
}