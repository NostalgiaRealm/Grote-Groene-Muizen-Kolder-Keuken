
/* ==== FUN_004e4a60 @ 004e4a60 ==== 
 * signature: undefined __stdcall FUN_004e4a60(void)
 * body: 004e4a60-004e4b75
 */

void FUN_004e4a60(void)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_14 [6];
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  int local_6;
  
  if (DAT_0051087c < 2) {
    FUN_004ddfe0(0x2f);
    return;
  }
  piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar2 = *piVar4;
  puVar5 = (undefined4 *)piVar4[1];
  if ((iVar2 == 8) && (0x2a < (int)puVar5)) {
    puVar1 = FUN_0040ff10(DAT_00510890,(ushort)puVar5,'\0',(ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      FUN_004ddfe0(0x2f);
      return;
    }
    iVar2 = *(int *)puVar1;
    puVar5 = *(undefined4 **)(puVar1 + 2);
  }
  if ((iVar2 != 3) && (iVar2 != -6)) {
    FUN_004ddfe0(0x2f);
    return;
  }
  iVar3 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  iVar2 = *(int *)(iVar3 + 8);
  local_6 = *(int *)(iVar3 + 0xc);
  if (iVar2 == 4) {
    if (local_6 != 0) {
      local_6 = 1;
    }
  }
  else if (iVar2 != 3) {
    FUN_004ddfe0(0xc);
    return;
  }
  local_c = 0xb5;
  local_e = 8;
  local_8 = 3;
  (**(code **)*puVar5)(2,local_14,0xff42,puVar5);
  FUN_004106f0((int *)0x0);
  return;
}


