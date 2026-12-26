
/* ==== FUN_1060_0aac @ 1060:0aac ==== 
 * signature: undefined __cdecl16far FUN_1060_0aac(void)
 * body: 1060:0aac-1060:0af0;1060:0af2-1060:0b21
 */

undefined2 __cdecl16far FUN_1060_0aac(void)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_6;
  
  if (*(long *)&DAT_1610_04e0 == 0) {
    lVar1 = *(long *)&DAT_1610_04cc - *(long *)&DAT_1610_04d0;
    if ((*(byte *)&DAT_1610_2940 & 0x20) == 0) {
      lVar4 = GETFREESPACE();
    }
    else {
      uVar3 = GETFREESPACE();
      lVar4 = CONCAT22((int)((ulong)uVar3 >> 0x10) + -4,(int)uVar3);
    }
    iVar2 = (int)((ulong)lVar4 >> 0x10);
    local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
    if ((local_6._2_2_ < iVar2) ||
       ((local_6._2_2_ <= iVar2 && (local_6._0_2_ = (uint)lVar1, (uint)local_6 <= (uint)lVar4))))
    goto LAB_1060_0b0b;
  }
  else {
    lVar4 = CONCAT22((*(int *)((int)(undefined4 *)&DAT_1610_04e0 + 2) -
                     *(int *)((int)(undefined4 *)&DAT_1610_04d8 + 2)) -
                     (uint)(*(uint *)&DAT_1610_04e0 < *(uint *)&DAT_1610_04d8),
                     *(uint *)&DAT_1610_04e0 - *(uint *)&DAT_1610_04d8);
  }
  lVar1 = lVar4;
LAB_1060_0b0b:
  local_6 = lVar1;
  if (local_6 < 0) {
    local_6 = 0;
  }
  return (uint)local_6;
}


