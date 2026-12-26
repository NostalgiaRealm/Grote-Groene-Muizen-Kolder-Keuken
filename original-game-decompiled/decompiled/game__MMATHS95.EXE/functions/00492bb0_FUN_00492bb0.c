
/* ==== FUN_00492bb0 @ 00492bb0 ==== 
 * signature: undefined4 __stdcall FUN_00492bb0(void)
 * body: 00492bb0-00492c64
 */

undefined4 FUN_00492bb0(void)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short local_c;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *DAT_0050f438;
  piVar2 = DAT_0050f438;
  if ((*(byte *)(iVar1 + 0x24) & 2) != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0xc);
    local_8 = *(undefined4 *)(iVar1 + 8);
    uVar5 = *(ushort *)(iVar1 + 0x18);
    if ((uVar5 == 0xffff) && (*(short *)(iVar1 + 0x50) == -1)) {
      piVar2 = (int *)FUN_00415cc0(DAT_0050f438);
      uVar5 = *(ushort *)**(undefined4 **)(*piVar2 + 8);
    }
    FUN_00404cd0(&local_c);
    uVar3 = uVar5;
    if ((local_8._2_2_ <= local_a) && (uVar3 = 0, local_4._2_2_ < local_a)) {
      uVar3 = -uVar5;
    }
    uVar4 = uVar5;
    if (((short)local_8 <= local_c) && (uVar4 = 0, (short)local_4 < local_c)) {
      uVar4 = -uVar5;
    }
    piVar2 = (int *)FUN_004928c0(uVar3,uVar4,DAT_0050f438);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


