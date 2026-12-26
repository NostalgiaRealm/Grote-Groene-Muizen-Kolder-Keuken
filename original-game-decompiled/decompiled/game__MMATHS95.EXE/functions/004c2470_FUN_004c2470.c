
/* ==== FUN_004c2470 @ 004c2470 ==== 
 * signature: undefined __stdcall FUN_004c2470(int param_1, short * param_2, undefined4 param_3, int * param_4)
 * body: 004c2470-004c2532
 */

void FUN_004c2470(int param_1,short *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_220 [264];
  int local_118 [70];
  
  FUN_00450320(param_3,local_118);
  FUN_0042d9a0(param_1,(int)local_118,local_220);
  piVar2 = (int *)(*DAT_0051a670 + -0x138 +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + *param_2 * 0x18) * 0x166);
  piVar3 = local_118;
  for (iVar1 = 0x45; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(short *)piVar3 = (short)*piVar2;
  FUN_004294d0(local_118);
  FUN_00429780(local_118,local_220);
  FUN_004a1d10(param_4,param_3,local_118,'\0');
  return;
}


