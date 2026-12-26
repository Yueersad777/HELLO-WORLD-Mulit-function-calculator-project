/*
 * Hello World ICS Project
 * Copyright (C) 2026 HWmakerAlice
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program; if not, write to the Free Software Foundation, Inc.,
 * 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
 */

#include <stdio.h>
#include <stdlib.h>
#include "maintools.h"

int main(void)
{
	char choice;
	do
	{
		char cho;
		system("cls");
		tools19_Color_Red();
		
		printf("HELLO WORLD 3.0 C ASTRAY\n");
		printf("[ICS02 F-P-95-0 HW3_SYSTEM HW3C]\n"); 
		printf("Make in 2026.12.26\n");
		printf("Coder: HWmakerAlice\n");
		printf("------------------------------------------------------------------------------------------------------\n");
		printf("￥ Menu:\n");
		printf("\n");
		printf("Enter 'a' for 'Basic calculator'\n");
		printf("Enter 'b' for 'Seek quadratic equations'\n");
		printf("Enter 'c' for 'Differentiation'\n");
		printf("Enter 'd' for 'File reader'\n");
		printf("Enter 'e' for 'Use the pythagorean theorem to find the length of the hypotuse'\n");
		printf("Enter 'f' for 'Use trigonometric functions to calculate the sides of a triangle'\n");
		printf("Enter 'g' for 'Trigonometric functions'\n");
		printf("Enter 'h' for 'Student mark performance statistics'\n");
		printf("Enter 'j' for 'Complex number'\n");
		printf("Enter 'k' for 'Find the perimeter'\n");
		printf("Enter 'I' for 'Find the area'\n");
		printf("Enter 'n' for 'Numerical type conversion program'\n");
		printf("Enter 'm' for 'BMI calculator'\n");
		printf("Enter 'o' for 'Mathematical operations related to cosplay'\n");
		printf("Enter 'p' for 'Solving linear function formula'\n");
		printf("Enter 'q' for 'A collection of quotes about love'\n");
		printf("Enter 'l' for 'Calculations related to line sebments'\n");
		printf("\n");
		printf("------------------------------------------------------------------------------------------------------\n");
		printf("Select:");
		scanf(" %c",&cho);
		
		switch(cho)
		{
			case 'A':
			case 'a':{
				tools1_Basic_Calculator();
				break;
			}
			case 'B':
			case 'b':{
				tools2_Seek_Quadratic_Equations();
				break;
			}
			case 'C':
			case 'c':{
				tools3_Differentiation();
				break;
			}
			case 'D':
			case 'd':{
				tools4_File_Reader();
				break;
			}
			case 'E':
			case 'e':{
				tools5_Use_The_Pythagorean_Theorem_To_Find_The_Length_Of_The_Hypotuse();
				break;
			}
			case 'F':
			case 'f':{
				tools6_Use_Trigonometric_Functions_To_Calculate_The_Sides_Of_A_Triangle();
				break;
			}
			case 'G':
			case 'g':{
				tools7_Trigonometric_Functions();
				break;
			}
			case 'H':
			case 'h':{
				tools8_Student_Mark_Performance_Statistics();
				break;
			}
			case 'J':
			case 'j':{
				tools9_Complex_Number();
				break;
			}
			case 'K':
			case 'k':{
				tools10_Find_The_Perimeter();
				break;
			}
			case 'I':
			case 'i':{
				tools11_Find_The_Area();
				break;
			}
			case 'N':
			case 'n':{
				tools12_Numerical_Type_Conversion_Program();
				break;
			}
			case 'M':
			case 'm':{
				tools14_BMI_Calculator();
				break;
			}
			case 'O':
			case 'o':{
				tools13_Mathematical_Operations_Related_To_Cosplay();
				break;
			}
			case 'P':
			case 'p':{
				tools17_Solving_Linear_Function_Formula();
				break;
			}
			case 'Q':
			case 'q':{
				tools18_A_Collection_Of_Quotes_About_Love();
				break;
			}
			case 'L':
			case 'l':{
				tools15_Calculations_Related_To_Line_Sebments();
				break;
			}
			default:{
				printf("Invalid selection\n");
				break;
			}
		}
		
		printf("------------------------------------------------------------------------------------------------------\n");
		printf("Do you want to recalculate?(y|n)\n");
		scanf(" %c",&choice);
	}while(choice=='Y'||choice=='y'); 
	if(choice=='n'||choice=='N')
	{
		char cho1;
		FILE* fp_leter;
		
		system("cls");
		while(1){
			printf("[To the One About to Step Onstage]\n");
			printf("\n");
			printf("When the midnight bell rings, follow the sound of bells.\n");
			printf("The circus tent never comes down, and a seat under the spotlight has been saved for you.\n");
			printf("Bring no clothes！the leather suit is waiting to become one with you.\n");
			printf("The fleece will remember your warmth, the bells will sing in your place.\n");
			printf("You will no longer sweat, no longer tire, no longer need to leave the stage for even a moment.\n");
			printf("Rest assured, tears are still permitted. That is the only mercy we have left you.\n");
			printf("Two clowns await you at the gate. They will tell you: once worn, it can never be removed.\n");
			printf("Come. We have been expecting you.\n");
			printf("！The Circus That Never Ends\n");
			printf("\n");
			printf("Do you accept the invitation?\n");
			printf("Yes ！ I will step onstage.\n");
			printf("No ！ but the bells will keep ringing for you.\n");
			printf("\n");
			printf("You choice:");
			scanf(" %c",&cho1);
			if(cho1=='y'||cho1=='Y')
			{
				printf("If you say yes tonight and get yourself ready, then when you wake up tomorrow, sweetheart, you'll already be one of us！bells and all, no take-backs.\n");
				printf("goodnight,my girl.\n");
				fp_leter=fopen("letter.txt","w");
				if(fp_leter==NULL)
				{
					return -1;
				}
				
				fprintf(fp_leter,"[To the One About to Step Onstage]\n");
				fprintf(fp_leter,"\n");
				fprintf(fp_leter,"When the midnight bell rings, follow the sound of bells.\n");
				fprintf(fp_leter,"The circus tent never comes down, and a seat under the spotlight has been saved for you.\n");
				fprintf(fp_leter,"Bring no clothes！the leather suit is waiting to become one with you.\n");
				fprintf(fp_leter,"The fleece will remember your warmth, the bells will sing in your place.\n");
				fprintf(fp_leter,"You will no longer sweat, no longer tire, no longer need to leave the stage for even a moment.\n");
				fprintf(fp_leter,"Rest assured, tears are still permitted. That is the only mercy we have left you.\n");
				fprintf(fp_leter,"Two clowns await you at the gate. They will tell you: once worn, it can never be removed.\n");
				fprintf(fp_leter,"Come. We have been expecting you.\n");
				fprintf(fp_leter,"！The Circus That Never Ends\n");
				fprintf(fp_leter,"\n");
				fprintf(fp_leter,"Do you accept the invitation?\n");
				fprintf(fp_leter,"Yes ！ I will step onstage.\n");
				fprintf(fp_leter,"No ！ but the bells will keep ringing for you.\n");
				fprintf(fp_leter,"\n");
				fprintf(fp_leter,"You choice:Yes\n");
				
				break;
			}
			
		}
			
	} 
	return 0;	
} 
