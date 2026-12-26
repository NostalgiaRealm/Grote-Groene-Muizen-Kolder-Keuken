
/* ==== FUN_00498540 @ 00498540 ==== 
 * signature: undefined4 __stdcall FUN_00498540(int param_1, short param_2)
 * body: 00498540-004985ba
 */

undefined4 FUN_00498540(int param_1,short param_2)

{
  int iVar1;
  char *pcVar2;
  short sVar3;
  bool bVar4;
  undefined3 extraout_var;
  
  pcVar2 = (char *)(param_1 + 0x5e8 + param_2 * 0x18);
  if ((((*pcVar2 == '\x10') && (sVar3 = *(short *)(pcVar2 + 2), 0 < sVar3)) &&
      (param_1 = *(uint *)*DAT_005125f0, sVar3 <= *(short *)(param_1 + 8))) &&
     ((0 < *(short *)(pcVar2 + 4) &&
      (iVar1 = param_1 + 8, param_1 = *DAT_0051a670,
      *(short *)(pcVar2 + 4) <=
      *(short *)(param_1 + 0xeU + *(short *)(iVar1 + sVar3 * 0x18) * 0x166))))) {
    bVar4 = FUN_00407b20(*(undefined4 *)(pcVar2 + 2),10);
    param_1 = 0;
    if (CONCAT31(extraout_var,bVar4) != 0) {
      return CONCAT31(extraout_var,1);
    }
  }
  return param_1 & 0xffffff00;
}


