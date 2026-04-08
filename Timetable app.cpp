#include<stdio.h>
#include<string.h>

struct timetable{
	char MC[6][9][10],MV[6][9][10];
}CV;
//struct Tuesday{
//	char TC[6][9][10],TV[6][9][10];
//}tue;
//struct Wednesday{
//	char W1[2][20],W2[2][20],W3[2][20],W4[2][20],W5[2][20],W6[2][20],W7[2][20],W8[2][20],W9[2][20];
//}wed;
//struct Thursday{
//	char TH1[2][20],TH2[2][20],TH3[2][20],TH4[2][20],TH5[2][20],TH6[2][20],TH7[2][20],TH8[2][20],TH9[2][20];
//}thu;
//struct Friday{
//	char F1[2][20],F2[2][20],F3[2][20],F4[2][20],F5[2][20],F6[2][20],F7[2][20],F8[2][20],F9[2][20];
//}fri;
//struct Saturday{
//	char S1[2][20],S2[2][20],S3[2][20],S4[2][20],S5[2][20],S6[2][20],S7[2][20],S8[2][20],S9[2][20];
//}sat;

void line();

int main (){
    int i;
	char a,slot;
   printf("Slots :\t |   1\t|   2\t|   3\t|   4\t|   5\t|   6\t|   7  |   8  |   9  |\n");
   	for(i=0;i<78;i++){
		printf("_");
	}
   	printf("\nTimings  |08:00-|08:55- |09:50-\t|10:45-\t|11:40-\t|12:35-\t|1:30- |2:25- |3:20- |\n");
    printf(" /Day\t |08:50\t|09:45\t|10:40\t|11:35\t|12:30\t|1:25\t|2:20  |3:15  |4:10  |\n");
	line();
	printf("\nMonday   |  M1\t|  M2\t|  M3\t|  M4\t|  M5\t|  M6\t|  M7  |  M8  |  M9  |\n");
	line();
	printf("\nTuesday  |  T1\t|  T2\t|  T3\t|  T4\t|  T5\t|  T6\t|  T7  |  T8  |  T9  |\n");
	line();
	printf("\nWednesday|  W1\t|  W2\t|  W3\t|  W4\t|  W5\t|  W6\t|  W7  |  W8  |  W9  |\n");
	line();
	printf("\nThursday |  TH1\t|  TH2\t|  TH3\t|  TH4\t|  TH5\t|  TH6\t|  TH7 |  TH8 |  TH9 |\n");
	line();
	printf("\nFriday   |  F1\t|  F2\t|  F3\t|  F4\t|  F5\t|  F6\t|  F7  |  F8  |  F9  |\n");
	line();
	printf("\nSaturday |  S1\t|  S2\t|  S3\t|  S4\t|  S5\t|  S6\t|  S7  |  S8  |  S9  |\n");
	for(i=0;i<78;i++){
		printf("_");
	}
	for(i=0;i<6;i++){
		switch(i){
			case 0:
				printf("\n\nEnter Details for Monday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in M1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in M2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in M3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[0][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in M4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in M5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in M6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in M7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in M8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in M9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[0][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[0][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
			case 1:
				printf("\nEnter Details for Tuesday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in T1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in T2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in T3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[1][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in T4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in T5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in T6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in T7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in T8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in T9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[1][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[1][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
			case 2:
				printf("\nEnter Details for Wednesday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in W1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in W2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in W3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[2][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in W4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in W5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in W6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in W7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in W8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in W9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[2][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[2][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
			case 3:
				printf("\nEnter Details for Thursday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in TH1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in TH2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in TH3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[3][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in TH4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in TH5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in TH6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in TH7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in TH8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in TH9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[3][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[3][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
			case 4:
				printf("\nEnter Details for Friday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in F1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in F2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in F3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[4][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in F4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in F5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in F6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in F7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in F8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in F9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[4][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[4][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
			case 5:
				printf("\nEnter Details for Saturday:\n");
				printf("Enter 0 if you have holiday, 1 if you have class: ");
				scanf(" %c",&a);
				while(1){
					if(a=='0' || a=='1'){
						break;
					}
					else{
					printf("Please Enter Correct Option: ");
					scanf(" %c",&a);
				    }
				}
				if(a=='0')
				break;
				puts("");
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
				while(slot!='0'){
				    switch(slot){
				    	case '1':
				    		printf("\nEntering Details in S1 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][0]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][0]);
				    		break;
				    	case '2':
				    		printf("\nEntering Details in S2 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][1]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][1]);
				    		break;
				    	case '3':
				    		printf("\nEntering Details in S3 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
				    		gets(CV.MV[5][2]);
				    		printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][2]);
				    		break;
				    	case '4':
				    		printf("\nEntering Details in S4 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][3]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][3]);
				    		break;
				    	case '5':
				    		printf("\nEntering Details in S5 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][4]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][4]);
				    		break;
				    	case '6':
				    		printf("\nEntering Details in S6 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][5]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][5]);
				    		break;
				    	case '7':
				    		printf("\nEntering Details in S7 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][6]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][6]);
				    		break;
				    	case '8':
				    		printf("\nEntering Details in S8 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][7]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][7]);
				    		break;
				    	case '9':
				    		printf("\nEntering Details in S9 slot-%c\n",25);
				    		printf("Enter Venue of your Class: ");
				    		fflush(stdin);
							gets(CV.MV[5][8]);
							printf("Enter Subject of your Class: ");
							fflush(stdin);
							gets(CV.MC[5][8]);
				    		break;
				    	default:
				    		printf("Enter Correct Slot Timings Please!\n");
			    	}
				printf("Enter Slot number of timings, 0 to move to next day: ");
				scanf(" %c",&slot);
			    }
				break;
		}
	}
	FILE *fp;
    fp = fopen("timetable.csv","w");
    if(fp == NULL){
       printf("File can not be opened\nTry closing file if already opened!");
       return 1;
   }
   else{
   	    fprintf(fp,"Slots,1,2,3,4,5,6,7,8,9\nDays/time,08:00-08:50,08:55-09:45,09:50-10:40,10:45-11:35,11:40-12:30,12:35-1:25,1:30-2:20,2:25-3:15,3:20-4:10\n");
        fprintf(fp,"Monday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s\n",CV.MV[0][0],CV.MC[0][0],CV.MV[0][1],CV.MC[0][1],CV.MV[0][2],CV.MC[0][2],CV.MV[0][3],CV.MC[0][3],CV.MV[0][4],CV.MC[0][4],CV.MV[0][5],CV.MC[0][5],CV.MV[0][6],CV.MC[0][6],CV.MV[0][7],CV.MC[0][7],CV.MV[0][8],CV.MC[0][8]);
        fprintf(fp,"Tuesday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s\n",CV.MV[1][0],CV.MC[1][0],CV.MV[1][1],CV.MC[1][1],CV.MV[1][2],CV.MC[1][2],CV.MV[1][3],CV.MC[1][3],CV.MV[1][4],CV.MC[1][4],CV.MV[1][5],CV.MC[1][5],CV.MV[1][6],CV.MC[1][6],CV.MV[1][7],CV.MC[1][7],CV.MV[1][8],CV.MC[1][8]);
        fprintf(fp,"Wednesday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s\n",CV.MV[2][0],CV.MC[2][0],CV.MV[2][1],CV.MC[2][1],CV.MV[2][2],CV.MC[2][2],CV.MV[2][3],CV.MC[2][3],CV.MV[2][4],CV.MC[2][4],CV.MV[2][5],CV.MC[2][5],CV.MV[2][6],CV.MC[2][6],CV.MV[2][7],CV.MC[2][7],CV.MV[2][8],CV.MC[2][8]);
        fprintf(fp,"Thursday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s\n",CV.MV[3][0],CV.MC[3][0],CV.MV[3][1],CV.MC[3][1],CV.MV[3][2],CV.MC[3][2],CV.MV[3][3],CV.MC[3][3],CV.MV[3][4],CV.MC[3][4],CV.MV[3][5],CV.MC[3][5],CV.MV[3][6],CV.MC[3][6],CV.MV[3][7],CV.MC[3][7],CV.MV[3][8],CV.MC[3][8]);
        fprintf(fp,"Friday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s\n",CV.MV[4][0],CV.MC[4][0],CV.MV[4][1],CV.MC[4][1],CV.MV[4][2],CV.MC[4][2],CV.MV[4][3],CV.MC[4][3],CV.MV[4][4],CV.MC[4][4],CV.MV[4][5],CV.MC[4][5],CV.MV[4][6],CV.MC[4][6],CV.MV[4][7],CV.MC[4][7],CV.MV[4][8],CV.MC[4][8]);
        fprintf(fp,"Saturday,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s,%s-%s",CV.MV[5][0],CV.MC[5][0],CV.MV[5][1],CV.MC[5][1],CV.MV[5][2],CV.MC[5][2],CV.MV[5][3],CV.MC[5][3],CV.MV[5][4],CV.MC[5][4],CV.MV[5][5],CV.MC[5][5],CV.MV[5][6],CV.MC[5][6],CV.MV[5][7],CV.MC[5][7],CV.MV[5][8],CV.MC[5][8]);
        fclose(fp);
        printf("\n__SUCCESSFULLY UPDATED YOUR TIMETABLE__");
   }
}

void line(){
	int i;
	for(i=0;i<78;i++){
		printf("-");
	}
}