
/* ==== FUN_0049ba10 @ 0049ba10 ==== 
 * signature: undefined __stdcall FUN_0049ba10(int * param_1)
 * body: 0049ba10-0049bc87
 */

void FUN_0049ba10(int *param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(byte *)(param_1[4] + 0x1455 + *(short *)((int)param_1 + 0x1a) * 0xc) & 0x20) != 0) {
    FUN_0049ad20((int)param_1);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if ((short)uVar2 < 0x40) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x12ec + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if ((short)uVar2 < 0x40) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x144c + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if (((*(byte *)(param_1[4] + 0x1455 + (short)uVar2 * 0xc) & 0x80) != 0) && ((short)uVar2 < 0x40))
  {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x147c + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if ((*(byte *)(param_1[4] + 0x1456 + (short)uVar2 * 0xc) & 2) != 0) {
    if ((short)uVar2 < 0x40) {
      puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1454 + param_1[4]);
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
    uVar2 = *(ushort *)((int)param_1 + 0x1a);
    if ((short)uVar2 < 0x40) {
      puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1434 + param_1[4]);
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if (((*(byte *)(param_1[4] + 0x1456 + (short)uVar2 * 0xc) & 4) != 0) && ((short)uVar2 < 0x40)) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x145c + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if (((*(byte *)(param_1[4] + 0x1456 + (short)uVar2 * 0xc) & 0x20) != 0) && ((short)uVar2 < 0x40))
  {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1464 + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x1a);
  if (((*(byte *)(param_1[4] + 0x1456 + (short)uVar2 * 0xc) & 1) != 0) && ((short)uVar2 < 0x40)) {
    puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x146c + param_1[4]);
    *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  }
  FUN_004a1c40(*(undefined4 *)(*param_1 + 2),(ushort *)&local_8);
  iVar3 = *param_1;
  if ((*(byte *)(iVar3 + 1) & 0x80) == 0) {
    local_10 = local_8;
    local_c = local_4;
    local_14 = *(short *)(iVar3 + 0xc);
    local_12 = *(short *)(iVar3 + 0xe);
  }
  else {
    FUN_00401d90((undefined2 *)&local_10,0,0,*(undefined2 *)(iVar3 + 0x12),
                 *(undefined2 *)(iVar3 + 0x10));
    FUN_0048f5d0(&local_14,0,0);
    FUN_00415490(&local_14,(short *)&local_8,(short *)&local_10);
    local_14 = *(short *)(*param_1 + 0xc) - local_14;
    local_12 = *(short *)(*param_1 + 0xe) - local_12;
  }
  FUN_00402190((short *)&local_10,local_12,local_14);
  puVar4 = (undefined4 *)param_1[2];
  *puVar4 = local_10;
  puVar4[1] = local_c;
  return;
}


