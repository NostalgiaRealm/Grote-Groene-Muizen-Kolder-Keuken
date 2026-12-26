
/* ==== FUN_10b0_0304 @ 10b0:0304 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0304(void)
 * body: 10b0:0304-10b0:036e;10b0:0370-10b0:03a2
 */

/* WARNING: Removing unreachable block (ram,0x10b00364) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_10b0_0304(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  uint local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_a = (uint)(DAT_1610_04e0 - DAT_1610_04d8);
  iStack_8 = (int)((ulong)(DAT_1610_04e0 - DAT_1610_04d8) >> 0x10);
  iVar3 = param_1._2_2_;
  uVar1 = (uint)param_1;
  if (DAT_1610_04f2 < DAT_1610_04e4) {
    iVar3 = (param_1._2_2_ - iStack_8) - (uint)((uint)param_1 < local_a);
    uVar1 = (uint)param_1 - local_a;
  }
  uVar2 = (ulong)uVar1;
  local_6 = CONCAT22(iVar3,uVar1);
  if ((-1 < iVar3) && ((0 < iVar3 || (uVar1 != 0)))) {
    uVar1 = FUN_1318_016e(uVar1,iVar3);
    uVar2 = (ulong)uVar1;
    if ((char)uVar1 != '\0') goto LAB_10b0_039d;
    if (_DAT_1610_264c != (code *)0x0) {
      lVar4 = (*_DAT_1610_264c)(0x1318,local_6);
      uVar1 = (uint)lVar4;
      if (lVar4 < (long)local_6) goto LAB_10b0_0369;
    }
    uVar2 = param_1;
    if (local_6 != param_1) {
      uVar2 = (ulong)((uint)param_1 - local_a);
      local_6 = CONCAT22((param_1._2_2_ - iStack_8) - (uint)((uint)param_1 < local_a),
                         (uint)param_1 - local_a);
    }
    if (0 < (long)local_6) {
      uVar1 = FUN_1318_016e(local_6);
      uVar2 = (ulong)uVar1;
      if ((char)uVar1 == '\0') {
LAB_10b0_0369:
        return uVar1 & 0xff00;
      }
    }
  }
LAB_10b0_039d:
  return (uint)CONCAT31((int3)(uVar2 >> 8),1);
}


