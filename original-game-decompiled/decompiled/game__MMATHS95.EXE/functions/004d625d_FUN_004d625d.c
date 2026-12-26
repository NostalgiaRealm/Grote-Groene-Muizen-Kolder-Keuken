
/* ==== FUN_004d625d @ 004d625d ==== 
 * signature: undefined __fastcall FUN_004d625d(char * param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, int param_6, uint * param_7, uint * param_8, undefined4 param_9)
 * body: 004d625d-004d625f
 */

void __fastcall
FUN_004d625d(char *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            int param_6,uint *param_7,uint *param_8,undefined4 param_9)

{
  code *pcVar1;
  char in_AL;
  char cVar2;
  char *unaff_ESI;
  int unaff_EDI;
  char *unaff_retaddr;
  
  cVar2 = in_AL + (char)((uint)param_2 >> 8);
  *unaff_ESI = *unaff_ESI + cVar2;
  *param_1 = *param_1 + '`';
  param_1[0x61] = param_1[0x61] + cVar2;
  *(char *)(unaff_EDI + -0x3effb29f) = *(char *)(unaff_EDI + -0x3effb29f) + '`';
  *unaff_retaddr = *unaff_retaddr + (byte)param_8;
  *(int *)((int)param_7 + 0x4d) = *(int *)((int)param_7 + 0x4d) - (int)&stack0x00000020;
  *(char *)(param_6 + 0x62) = *(char *)(param_6 + 0x62) + (char)param_9;
  *(char *)(param_3 + 0x1358) = (char)param_3[0x1358] + (char)((uint)param_9 >> 8);
  *param_3 = *param_3 + (int)param_8;
  *(byte *)param_8 = (byte)*param_8 | (byte)param_8;
  *param_8 = *param_8 | (uint)param_8;
  *param_7 = *param_7 | (uint)param_8;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


