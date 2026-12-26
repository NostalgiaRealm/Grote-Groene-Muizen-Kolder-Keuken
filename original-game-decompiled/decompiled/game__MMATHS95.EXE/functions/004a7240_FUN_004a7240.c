
/* ==== FUN_004a7240 @ 004a7240 ==== 
 * signature: undefined4 __stdcall FUN_004a7240(short param_1, int * param_2)
 * body: 004a7240-004a728a
 */

undefined4 FUN_004a7240(short param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  
  sVar4 = 0;
  piVar1 = (int *)FUN_00415cc0(param_2);
  iVar2 = *piVar1;
  psVar3 = (short *)**(undefined4 **)(iVar2 + 8);
  if ((-1 < param_1) && (iVar2 = *param_2, param_1 < *(short *)(iVar2 + 0x5e))) {
    if (0 < param_1) {
      do {
        param_1 = param_1 + -1;
        sVar4 = sVar4 + *psVar3;
        psVar3 = psVar3 + 2;
      } while (param_1 != 0);
    }
    return CONCAT22((short)((uint)iVar2 >> 0x10),sVar4);
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),0xffff);
}


