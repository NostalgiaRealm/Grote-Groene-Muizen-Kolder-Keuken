
/* ==== FUN_004b8f20 @ 004b8f20 ==== 
 * signature: int __stdcall FUN_004b8f20(short * param_1, undefined4 * param_2)
 * body: 004b8f20-004b8f74
 */

int FUN_004b8f20(short *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    iVar3 = FUN_004b9010(DAT_00512aec,param_2);
    uVar1 = DAT_00512ac6;
    param_2[5] = param_2[5] | 4;
    param_2[7] = uVar1;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = -0x7ffbf814;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


