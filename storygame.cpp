#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

void slowPrint(string text)
{
	int speed =50;
    for (int i = 0; i < text.length(); i++)
    {
        cout << text[i];
        cout.flush();       // 立刻把字顯示出來
        Sleep(speed);       // 暫停 speed 毫秒
    }

    cout << endl;
}

int main()
{
    // care 記錄照顧別人的選擇次數
    // memory 記錄留下回憶的選擇次數
    int care = 0;
    int memory = 0;
    int choice;

    cout << "===== 回到那間柑仔店 =====" << endl;
    cout << endl;
    slowPrint("下雨的傍晚，你在抽屜裡找到一張褪色的糖果紙。");
	cout<< endl;
    slowPrint( "那是你小時候常去的柑仔店。");
	cout<< endl;
    slowPrint ( "你摸了摸糖紙，耳邊忽然響起老舊的門鈴聲。");
	cout << endl;
    cout << endl;
    slowPrint ( "再睜開眼睛時，你站在熟悉的木門前。" );
	cout<< endl;
    slowPrint( "奶奶抬起頭，笑著問：「放學啦？今天想吃什麼？」" );
	cout<< endl;

    // 第一次選擇：switch 適合處理固定選項 1、2
    cout << endl;
    slowPrint( "奶奶正把一箱汽水搬進店裡...." );
	cout<< endl;
    cout << "1. 幫奶奶搬汽水" << endl;
    cout << "2. 問奶奶架上還有沒有橘子糖" << endl;
    cout << "請輸入 1 或 2：";
    cin >> choice;

    switch (choice)
    {
        case 1:
            care++;
           	slowPrint( "奶奶笑著說：「有你幫忙，輕鬆多了。」");
		   	cout << endl;
            break;  // 結束這個 case，避免繼續執行下一個 case

        case 2:
            memory++;
            slowPrint( "奶奶拿出橘子糖，說：「你以前最喜歡這個。」" );
			cout << endl;
            break;

        default:
            cout << "輸入錯誤，請重新執行程式並輸入 1 或 2。" << endl;
            return 0;  // 結束程式，避免無效選擇影響參數
    }

    // 第二次選擇
    cout << endl;
    slowPrint( "一個小孩站在櫃檯前，發現自己少帶了零錢....");
	cout<< endl;
    cout << "1. 幫小孩補上差額" << endl;
    cout << "2. 請奶奶教你挑以前最愛的糖" << endl;
    cout << "請輸入 1 或 2：";
    cin >> choice;

    switch (choice)
    {
        case 1:
            care++;
            slowPrint("小孩接過糖果，向你和奶奶道謝。");
			cout << endl;
            break;

        case 2:
            memory++;
            slowPrint( "奶奶慢慢介紹每一種糖，還記得你最愛哪一種。" );
			cout<< endl;
            break;

        default:
            cout << "輸入錯誤，請重新執行程式並輸入 1 或 2。" << endl;
            return 0;
    }

    // 第三次選擇
    cout << endl;
    slowPrint("天色暗了，奶奶準備打烊....." );
	cout<< endl;
    cout << "1. 幫奶奶拉下鐵門" << endl;
    cout << "2. 請奶奶寫下橘子糖的名字" << endl;
    cout << "請輸入 1 或 2：";
    cin >> choice;

    switch (choice)
    {
        case 1:
            care++;
            slowPrint("奶奶說：「今天有你這個小幫手，真好。」" );
			cout<< endl;
            break;

        case 2:
            memory++;
            slowPrint( "奶奶把糖果名字寫在紙上，仔細交到你手裡。" );
			cout<< endl;
            break;

        default:
            cout << "輸入錯誤，請重新執行程式並輸入 1 或 2。" << endl;
            return 0;
    }

    // 第四次選擇
    cout << endl;
    slowPrint( "奶奶拿出最後一顆橘子糖，門外的小孩也看見了......" );
	cout<< endl;
    cout << "1. 把糖分給小孩" << endl;
    cout << "2. 請奶奶告訴你這種糖的名字" << endl;
    cout << "請輸入 1 或 2：";
    cin >> choice;

    switch (choice)
    {
        case 1:
            care++;
            slowPrint( "小孩開心地接過糖，奶奶也笑了。" );
			cout<< endl;
            break;

        case 2:
            memory++;
            slowPrint( "奶奶告訴你糖的名字，還說起了它的老味道。" );
			cout<< endl;
            break;

        default:
            cout << "輸入錯誤，請重新執行程式並輸入 1 或 2。" << endl;
            return 0;
    }

    // 顯示這次遊玩的參數
    cout << endl;
    cout << "===== 你留下的片刻 =====" << endl;
    cout << "照顧別人的片刻： " << care << endl;
    cout << "留下回憶的片刻： " << memory << endl;

    // 四次選擇中，每次都讓 care 或 memory 增加 1，
    // 所以 care + memory 一定等於 4。
    cout << endl;
    slowPrint ( "===== 故事結局 =====" );
	cout<< endl;

    // if / else if 適合判斷數值範圍或門檻
    if (care >= 3)
    {
        slowPrint ( "【小幫手的約定】" );
		cout<< endl;
        slowPrint( "奶奶把店門鑰匙交給你，笑著說：「下次來，還要請你幫我顧店喔。」" );
		cout<< endl;
        slowPrint( "回到現在後，你想起那句話，忍不住笑了。" );
		cout<< endl;
    }
    else if (memory >= 3)
    {
        slowPrint ( "【橘子糖的味道】" );
		cout<< endl;
        slowPrint( "奶奶把橘子糖包好，寫下名字交給你。" );
		cout<< endl;
        slowPrint( "回到現在後，你發現奶奶也記得那個熟悉的味道。" );
		cout<< endl;
    }
    else
    {
        slowPrint ( "【店門口的紙風車】");
		cout<< endl;
        slowPrint ( "你一邊幫忙，一邊聽奶奶說起以前的事。" );
		cout<< endl;
        slowPrint ( "打烊前，你們一起替那個小孩折了一支紙風車。");
		cout<< endl;
        slowPrint( "回到現在後，你記得的是那天店裡的笑聲。" );
		cout<< endl;
    }

    // 以下區塊讓程式實際測試所有可能的選擇組合。
    // c1、c2、c3、c4 分別代表四個場景中的選項。
    // 每個選項都能是 1 或 2，因此共有 2 * 2 * 2 * 2 = 16 條路徑。
    int careRoutes = 0;
    int memoryRoutes = 0;
    int mixedRoutes = 0;

    for (int c1 = 1; c1 <= 2; c1++)
    {
        for (int c2 = 1; c2 <= 2; c2++)
        {
            for (int c3 = 1; c3 <= 2; c3++)
            {
                for (int c4 = 1; c4 <= 2; c4++)
                {
                    int testCare = 0;
                    int testMemory = 0;

                    // 模擬第一個場景的參數變化
                    if (c1 == 1)
                        testCare++;
                    else
                        testMemory++;

                    // 模擬第二個場景的參數變化
                    if (c2 == 1)
                        testCare++;
                    else
                        testMemory++;

                    // 模擬第三個場景的參數變化
                    if (c3 == 1)
                        testCare++;
                    else
                        testMemory++;

                    // 模擬第四個場景的參數變化
                    if (c4 == 1)
                        testCare++;
                    else
                        testMemory++;

                    // 使用與故事結局相同的條件，分類這條路徑
                    if (testCare >= 3)
                        careRoutes++;
                    else if (testMemory >= 3)
                        memoryRoutes++;
                    else
                        mixedRoutes++;
                }
            }
        }
    }

    // 顯示由程式逐一測試後算出的路徑數
    cout << endl;
    cout << "===== 所有可能路徑的分布 =====" << endl;
    cout << "照顧型結局： " << careRoutes << " 條路徑" << endl;
    cout << "回憶型結局： " << memoryRoutes << " 條路徑" << endl;
    cout << "混合型結局： " << mixedRoutes << " 條路徑" << endl;
    cout << "總共： " << careRoutes + memoryRoutes + mixedRoutes
         << " 條路徑" << endl;

    return 0;
}
