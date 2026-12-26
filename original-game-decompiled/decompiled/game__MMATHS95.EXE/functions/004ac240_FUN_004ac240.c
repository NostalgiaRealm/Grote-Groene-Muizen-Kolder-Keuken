
/* ==== FUN_004ac240 @ 004ac240 ==== 
 * signature: short __stdcall FUN_004ac240(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004ac240-004ac2c8
 */

short FUN_004ac240(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 unaff_EBX;
  uint *local_4;
  
  uVar1 = FUN_004abe70(param_5,param_4,0);
  iVar2 = FUN_004abe70(param_5,param_4,9);
  uVar3 = FUN_004ac510(param_2,(int *)&local_4);
  sVar4 = (short)uVar3;
  if ((local_4 != (uint *)0x0) && (sVar4 == 0)) {
    uVar3 = FUN_004c5d80(param_1,local_4,1,param_2,
                         CONCAT31((int3)((uint)unaff_EBX >> 8),(char)uVar1),'\x01',DAT_0051a610,
                         iVar2,(undefined2 *)0x0);
    sVar4 = DAT_005125be;
    if (((char)uVar3 != '\0') && (DAT_005125be == 0)) {
      uVar1 = FUN_004ac540(*param_1,param_2,(char)uVar1);
      sVar4 = (short)uVar1;
    }
  }
  return sVar4;
}


