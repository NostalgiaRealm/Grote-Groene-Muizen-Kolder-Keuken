
/* ==== FUN_0041c6e0 @ 0041c6e0 ==== 
 * signature: undefined __stdcall FUN_0041c6e0(int * param_1)
 * body: 0041c6e0-0041c868
 */

void FUN_0041c6e0(int *param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    FUN_00401d90((undefined2 *)param_1[2],0,0,0,0);
    return;
  }
  local_4 = *(undefined4 *)(iVar3 + 0x2a);
  local_8 = *(undefined4 *)(iVar3 + 0x26);
  if (*(char *)(iVar3 + 0x1b) != '\0') {
    uVar5 = (uint)local_4 >> 0x10;
    local_4 = CONCAT22((short)uVar5,*(short *)(iVar3 + 0x2e) + (short)local_8);
  }
  FUN_0041c630(iVar3,param_1[5],&local_8,(short *)&local_8);
  FUN_00402190((short *)&local_8,*(short *)(*param_1 + 0xe) - local_8._2_2_,
               *(short *)(*param_1 + 0xc) - (short)local_8);
  puVar4 = (undefined4 *)param_1[2];
  *puVar4 = local_8;
  puVar4[1] = local_4;
  iVar3 = param_1[5];
  if (iVar3 == 7) {
    if ((*(char *)(param_1[3] + 0x1b) == '\x01') &&
       (uVar2 = *(ushort *)((int)param_1 + 0x1a), (short)uVar2 < 0x40)) {
      puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1434 + param_1[4]);
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
    if ((*(byte *)(param_1[3] + 0x31) & 1) != 0) {
      uVar2 = *(ushort *)((int)param_1 + 0x1a);
      if ((short)uVar2 < 0x40) {
        puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1434 + param_1[4]);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      }
      uVar2 = *(ushort *)((int)param_1 + 0x1a);
      if ((short)uVar2 < 0x40) {
        puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x143c + param_1[4]);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
        return;
      }
    }
  }
  else if (7 < iVar3) {
    if (10 < iVar3) {
      return;
    }
    uVar2 = *(ushort *)((int)param_1 + 0x1a);
    if ((short)uVar2 < 0x40) {
      puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1434 + param_1[4]);
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
  }
  return;
}


