
/* ==== FUN_004a0140 @ 004a0140 ==== 
 * signature: short __stdcall FUN_004a0140(uint * param_1, uint * param_2, undefined2 param_3)
 * body: 004a0140-004a01dc
 */

short FUN_004a0140(uint *param_1,uint *param_2,undefined2 param_3)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < *(int *)(*param_1 + 8)) {
    do {
      puVar4 = *(undefined4 **)(*param_1 + 0x16 + sVar5 * 6);
      if ((puVar4 != (undefined4 *)0x0) &&
         (bVar2 = FUN_0042a1d0((byte *)*puVar4,(byte *)*param_2),
         (short)CONCAT31(extraout_var,bVar2) == 0)) {
        return sVar5;
      }
      sVar5 = sVar5 + 1;
    } while ((int)sVar5 < *(int *)(*param_1 + 8));
  }
  sVar5 = *(short *)(*param_1 + 8);
  uVar3 = FUN_004232b0(param_1,(int)sVar5);
  if ((char)uVar3 == '\0') {
    return -1;
  }
  iVar1 = sVar5 * 6;
  *(undefined2 *)(*param_1 + 0x14 + iVar1) = param_3;
  puVar4 = FUN_004161d0(param_2,1);
  *(undefined4 **)(*param_1 + 0x16 + iVar1) = puVar4;
  return sVar5;
}


