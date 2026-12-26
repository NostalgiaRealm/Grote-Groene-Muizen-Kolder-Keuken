
/* ==== FUN_00457590 @ 00457590 ==== 
 * signature: int * __stdcall FUN_00457590(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 00457590-004576f2
 */

int * FUN_00457590(byte *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *local_8;
  undefined4 *local_4;
  
  if (param_2 == (byte *)0x0) {
    param_2 = param_1;
  }
  if (param_1 == (byte *)0x0) {
    if (DAT_0051274a != (int *)0x0) {
      return DAT_0051274a;
    }
    local_4 = FUN_0042fd00(&DAT_005198a8);
    local_8 = FUN_0042fd00(&DAT_005198a8);
    uVar4 = DAT_00512756;
  }
  else {
    local_4 = FUN_0042fd00(param_2);
    local_8 = FUN_0042fd00(param_1);
    uVar4 = FUN_00429030(0x9c,1);
    if (uVar4 == 0) {
      return (int *)0x0;
    }
  }
  piVar3 = (int *)FUN_00410fa0(0x4c,1);
  if (piVar3 == (int *)0x0) {
    if (param_1 != (byte *)0x0) {
      FUN_00426a20(uVar4);
    }
    return (int *)0x0;
  }
  iVar1 = *piVar3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(uint *)(iVar1 + 0x10) = uVar4;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined1 *)(iVar1 + 0x49) = 0;
  *(undefined4 **)(iVar1 + 0x20) = local_4;
  *(undefined4 **)(iVar1 + 0x24) = local_8;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined2 *)(iVar1 + 0x44) = 0xffff;
  *(undefined1 *)(iVar1 + 0x47) = 0;
  *(undefined1 *)(iVar1 + 0x48) = 0;
  *(undefined1 *)(iVar1 + 0x46) = 1;
  *(undefined1 *)(iVar1 + 0x4a) = 0;
  FUN_00401d90((undefined2 *)(iVar1 + 0x2c),0,0,0,0);
  FUN_00401d90((undefined2 *)(iVar1 + 0x34),0,0,0,0);
  FUN_00401d90((undefined2 *)(iVar1 + 0x3c),0,0,0,0);
  if (param_1 == (byte *)0x0) {
    DAT_0051274a = piVar3;
    *(uint *)(iVar1 + 8) = DAT_00512756;
    *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
    uVar2 = DAT_00512752;
    *(undefined4 *)(iVar1 + 0x34) = DAT_0051274e;
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
  }
  return piVar3;
}


