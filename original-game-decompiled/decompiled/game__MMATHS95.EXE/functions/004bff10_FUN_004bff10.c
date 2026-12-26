
/* ==== FUN_004bff10 @ 004bff10 ==== 
 * signature: undefined __stdcall FUN_004bff10(int * param_1, short param_2, short param_3, int param_4)
 * body: 004bff10-004bff9a
 */

void FUN_004bff10(int *param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  UINT *pUVar2;
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_00455a50();
  FUN_00405260(0);
  FUN_004671d0(param_1,local_108,0x2a,'\0');
  FUN_00451970(local_210,param_2,param_3);
  FUN_004aba20(local_108,&DAT_0051996c,local_210);
  pUVar2 = FUN_004c0290(param_4);
  sVar1 = FUN_004c0260(param_4);
  FUN_004c4d20(param_1,local_210,sVar1,pUVar2);
  return;
}


