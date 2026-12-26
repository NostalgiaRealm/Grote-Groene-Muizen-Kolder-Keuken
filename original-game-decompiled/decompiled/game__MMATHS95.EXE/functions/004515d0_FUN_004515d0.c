
/* ==== FUN_004515d0 @ 004515d0 ==== 
 * signature: undefined4 * __stdcall FUN_004515d0(int param_1)
 * body: 004515d0-00451739
 */

undefined4 * FUN_004515d0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 local_8;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    return DAT_00512af4;
  }
  if (param_1 == 2) {
    return &DAT_00512afc;
  }
  if (param_1 == 3) {
    return DAT_00512ac6;
  }
  if (param_1 == 0x20) {
    return (undefined4 *)0x1;
  }
  if (param_1 == 7) {
    return (undefined4 *)(uint)*(byte *)(DAT_005125d4 + 0x1702);
  }
  if (param_1 == 8) {
    local_8 = FUN_00431ec0();
    puVar1 = (undefined4 *)FUN_0046ea40((undefined4 *)&local_8);
    return puVar1;
  }
  if (param_1 == 0x1f) {
    puVar1 = (undefined4 *)FUN_00451740(-4);
    return puVar1;
  }
  if (param_1 == 0xf) {
    uVar2 = FUN_004052e0(DAT_005125d4);
    return (undefined4 *)(uVar2 & 0xff);
  }
  if (param_1 == 0x10) {
    return (undefined4 *)(uint)*(byte *)(DAT_005125f0 + 0x397);
  }
  if (param_1 == 0x11) {
    return (undefined4 *)(uint)*(byte *)(DAT_005125f0 + 0x396);
  }
  if (param_1 == 0x24) {
    return (undefined4 *)0x1;
  }
  if (param_1 == 0x27) {
    return (undefined4 *)(int)DAT_00512560;
  }
  if (param_1 == 0x28) {
    return (undefined4 *)(uint)DAT_00512d0c;
  }
  if (param_1 == 0x29) {
    return (undefined4 *)(int)DAT_005125be;
  }
  if (param_1 == 0x3d) {
    return (undefined4 *)(uint)DAT_00512598;
  }
  if (param_1 == 0x44) {
    puVar1 = (undefined4 *)FUN_004f0e50();
    return puVar1;
  }
  if (param_1 == 0x55) {
    puVar1 = (undefined4 *)(uint)(*(char *)(DAT_005125f0 + 0x3ba) == '\x01');
  }
  return puVar1;
}


