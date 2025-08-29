#include<bits/stdc++.h>
using namespace std;
int a1,a2,fu;
double x,y;
double a,b;
double r,d,h,l;
double pai;
int heads,foots;
double rbt;
int two,ten,w=1,i;
char a3;
int p[100],j;
//DarkMatter999
int main()
{
	cout << "欢迎使用高级计算器" << endl;
	cout << "作者:哔哩哔哩UP主 DarkMatter999" << endl;
	cout << "此计算器完全免费，如有收费下载请立刻申请退费" << endl;
	cout << endl;
	cout << "1.计算器 2.算体积 3.算表面积 4.算π 5.鸡兔同笼 6.二进制 999.查看错误代码" << endl;
	cin >> a1;
	if(a1 == 1){
		
		cout << "输入计算方式" << endl;
		cout << "1.加 2.减 3.乘 4.除" << endl;
		cin >> fu;
		if(fu == 1){
			cout << "输入两个加数" << endl;
			cin >> x >> y;
			cout << x + y << endl;
			system("pause");
		}
		if(fu == 2){
			cout << "输入被减数和减数" << endl;
			cin >> x >> y;
			cout << x - y << endl;
			system("pause");
		}
		if(fu == 3){
			cout << "输入两个乘数" << endl;
			cin >> x >> y;
			cout << x * y << endl;
			system("pause");
		}
		if(fu == 4){
			cout << "输入被除数和除数" << endl;
			cin >> x >> y;
			if(y == 0){
				cout << "Err 303" << endl;;
			}
			else{
				cout << x / y << endl;
			}
			system("pause");
		}
	}
//DarkMatter999
	else if(a1 == 2){
		cout << "1.圆柱 2.圆锥 3.正/长方体" << endl;
		cin >> a2;
		if(a2 == 1){
		cout << "输入半径和高" << endl;
		cin >> r >> h;
		cout << r * r * 3.14 * h << endl;
		system("pause");
		}
		if(a2 == 2){
		cout << "输入半径和高" << endl;
		cin >> r >> h;
		cout << r * r * 3.14 * h / 3 << endl;
		system("pause");
		}
		if(a2 == 3){
		cout << "输入长、宽、高" << endl;
		cin >> a >> b >> h;
		cout << a * b * h << endl;
		system("pause");
		}
	}
	else if(a1 == 3){
		cout << "1.圆柱 2.圆锥 3.正/长方体" << endl;
		cin >> a2;
		if(a2 == 1){
		cout << "输入半径和高" << endl;
		cin >> r >> h;
		d = 2 * r;
		cout << r * r * 3.14 * 2 + d * 3.14 * h << endl;
		system("pause");
		}
		if(a2 == 2){
		//圆锥表面积 S=πr方+πrl
		cout << "输入半径、高、母线长" << endl;
		cin >> r >> h >> l;
		cout << 3.14 * r * r + 3.14 * r * l<< endl;
		system("pause");
		}
		if(a2 == 3){
		cout << "输入长、宽、高" << endl;
		cin >> a >> b >> h;
		cout << a * b + a * h + b * h << endl;
		system("pause");
		}
	}	
	else if(a1 == 4){
		cout << "输入你想算几π" << endl;
		cin >> pai;
		cout << pai * 3.14;
		system("pause");
	}
	else if(a1 == 5){
		
		cout << "几个头，几个脚 (先输入头的数量，再输入脚的数量)" << endl;
		cin >> heads >> foots;
		rbt = (foots - 2 * heads) / 2;
		if(rbt == floor(rbt)){
			cout << "Err 404" << endl;
			
		}
		else{
			cout << rbt << "只兔子，" << heads - rbt << "只鸡。";
			
		}
		system("pause");
	}
	else if(a1 == 6){
		int a6;
		cout << "1.二进制转十进制 2.十进制转二进制" << endl;
		cin >> a6;
		if(a6 == 1){
			cout << "输入二进制数" << endl;
			cin >> two;
			do{
        		r=two%10;
        		ten=ten+r*w;
        		w=w*2;
        		two=two/10;
    		}while(two!=0);
    		cout << "十进制数为:" << ten <<endl;
			system("pause");
		}
		else if(a6 == 2){
			cout << "输入十进制数" << endl;
			cin >> ten;
			i=ten;
			while(i){
    			p[j]=i%2;
    			i/=2;
    			j++;
    
			}
			for(i=j-1;i>=0;i--){
    			cout<<p[i];
    		}
    		cout << endl;
			system("pause");
		}
		else{
			cout << "Err 000";
			system("pause");
		}
	}
	else if(a1 == 999){
		cout << "代码404 : 数值输入错误 (如原本答案为整数，算出来为小数)" << endl;
		cout << "代码303 : 除数为0时会出现此代码" << endl;
		cout << "代码000 : 未知错误" << endl;
		system("pause");
	}
	else{
		cout << "Err 000" << endl;
		system("pause");
	}
	return 0;
}
/*
结束 
system("pause");

圆柱体积
π r方 * h 
 
圆锥体积
π r方 * h / 3


圆锥表面积
πr方+πrl 

*/
