
/* ==== FUN_004ee2f0 @ 004ee2f0 ==== 
 * signature: undefined8 __stdcall FUN_004ee2f0(int param_1)
 * body: 004ee2f0-004ee354
 */

undefined8 FUN_004ee2f0(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  uint local_8 [2];
  
  local_8[0] = 0;
  local_8[1] = 0;
  uVar2 = 6;
  do {
    if ((*(char *)(param_1 + 0x5e8 + (short)uVar2 * 0x18) != '\0') && ((short)uVar2 < 0x40)) {
      puVar1 = (uint *)((int)local_8 + (int)((short)(uVar2 & 0xffe7) >> 3));
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
  } while ((short)uVar2 < 0x36);
  return CONCAT44(local_8[1],local_8[0]);
}


