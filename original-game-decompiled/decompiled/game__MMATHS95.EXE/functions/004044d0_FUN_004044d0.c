
/* ==== FUN_004044d0 @ 004044d0 ==== 
 * signature: undefined __stdcall FUN_004044d0(int param_1, uint * param_2, char param_3, char param_4)
 * body: 004044d0-004045c7
 */

void FUN_004044d0(int param_1,uint *param_2,char param_3,char param_4)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  undefined3 extraout_var;
  ushort uVar4;
  uint local_8 [2];
  
  local_8[0] = 0;
  local_8[1] = 0;
  if (param_3 != '\0') {
    local_8[0] = (uint)(*(short *)(param_1 + 2) != 0);
    if (*(char *)(param_1 + 0x15) != '\0') {
      local_8[0] = local_8[0] | 2;
    }
    if (*(short *)(param_1 + 0xe) != 0) {
      local_8[0] = local_8[0] | 4;
    }
    if (*(short *)(param_1 + 6) != 0) {
      local_8[0] = local_8[0] | 0x10;
    }
    if (*(short *)(param_1 + 10) != 0) {
      local_8[0] = local_8[0] | 8;
    }
    bVar3 = FUN_004a2ff0(param_1 + 0x18);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      local_8[0] = local_8[0] | 0x20;
    }
  }
  uVar4 = 6;
  do {
    iVar1 = param_1 + (short)uVar4 * 0x18;
    if ((*(char *)(iVar1 + -0x60) != '\0') && ((short)uVar4 < 0x40)) {
      puVar2 = (uint *)((int)local_8 + (int)((short)(uVar4 & 0xffe7) >> 3));
      *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
    }
    if (((param_4 != '\0') && ((*(byte *)(iVar1 + -0x4c) & 0xf) != 0)) && ((short)uVar4 < 0x40)) {
      puVar2 = (uint *)((int)local_8 + (int)((short)(uVar4 & 0xffe7) >> 3));
      *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x36);
  *param_2 = local_8[0];
  param_2[1] = local_8[1];
  return;
}


