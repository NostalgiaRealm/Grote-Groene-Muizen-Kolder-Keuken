
/* ==== FUN_00436370 @ 00436370 ==== 
 * signature: undefined __stdcall FUN_00436370(void)
 * body: 00436370-00436535
 */

void FUN_00436370(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  short local_3a;
  uint local_38;
  undefined1 local_34 [52];
  
  bVar3 = FUN_004362a0(&local_38,&local_3a,(int)local_34);
  uVar1 = *DAT_005107f0;
  *(undefined4 *)(uVar1 + 0x3e) = *(undefined4 *)(uVar1 + 8);
  FUN_00436c70(DAT_005107f0,DAT_00510804,*(ushort *)(uVar1 + 0x3c));
  uVar1 = *DAT_005107f0;
  *(undefined4 *)(uVar1 + 0x44) = *(undefined4 *)(uVar1 + 8);
  FUN_00436c70(DAT_005107f0,DAT_00510808,*(ushort *)(uVar1 + 0x42));
  uVar1 = *DAT_005107f0;
  iVar2 = *(int *)(*DAT_005107f8 + 8);
  *(short *)(uVar1 + 0x48) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x4a) = *(undefined4 *)(uVar1 + 8);
  FUN_00401360(DAT_005107f8);
  FUN_00436c20(DAT_005107f0,(undefined1 *)(*DAT_005107f8 + 0x14),iVar2 * 0x2a);
  FUN_00401390(DAT_005107f8);
  iVar2 = *(int *)(*DAT_005107fc + 8);
  uVar1 = *DAT_005107f0;
  *(short *)(uVar1 + 0x4e) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x50) = *(undefined4 *)(uVar1 + 8);
  FUN_00401360(DAT_005107fc);
  FUN_00436c20(DAT_005107f0,(undefined1 *)(*DAT_005107fc + 0x14),iVar2 << 3);
  FUN_00401390(DAT_005107fc);
  uVar4 = FUN_00436dd0((int *)DAT_00510800);
  uVar1 = *DAT_005107f0;
  *(uint *)(uVar1 + 0x54) = uVar4;
  *(undefined4 *)(uVar1 + 0x58) = *(undefined4 *)(uVar1 + 8);
  FUN_00401360(DAT_00510800);
  FUN_00436c20(DAT_005107f0,(undefined1 *)(*DAT_00510800 + 0x12),uVar4);
  FUN_00401390(DAT_00510800);
  if (bVar3) {
    uVar1 = *DAT_005107f0;
    *(uint *)(uVar1 + 0x38) = local_38;
    *(short *)(uVar1 + 0x32) = local_3a;
    *(undefined4 *)(uVar1 + 0x34) = *(undefined4 *)(uVar1 + 8);
    FUN_00436c20(DAT_005107f0,local_34,local_3a * 2);
  }
  FUN_00436df0(DAT_005107f0);
  if ((*(byte *)(*DAT_005107f0 + 0x26) & 2) != 0) {
    FUN_00438740((int *)DAT_005107f0);
  }
  return;
}


