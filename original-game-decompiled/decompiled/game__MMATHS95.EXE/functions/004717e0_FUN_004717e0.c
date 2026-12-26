
/* ==== FUN_004717e0 @ 004717e0 ==== 
 * signature: undefined __stdcall FUN_004717e0(uint * param_1)
 * body: 004717e0-004718c6
 */

void FUN_004717e0(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined2 local_4;
  
  uVar1 = *param_1;
  uVar2 = local_4 ^ ((ushort)(uVar1 << 0xe) ^ local_4) & 0xc000;
  uVar2 = uVar2 ^ ((ushort)(uVar1 << 0xb) ^ uVar2) & 0x2000;
  uVar2 = uVar2 ^ ((ushort)(uVar1 << 9) ^ uVar2) & 0x1000;
  uVar2 = uVar2 ^ ((ushort)(uVar1 << 6) ^ uVar2) & 0xc00;
  uVar2 = uVar2 ^ ((short)uVar1 * 8 ^ uVar2) & 0x200;
  uVar2 = uVar2 ^ ((short)uVar1 * 2 ^ uVar2) & 0x100;
  uVar2 = uVar2 ^ ((ushort)(uVar1 >> 2) ^ uVar2) & 0xc0;
  uVar2 = uVar2 ^ ((ushort)(uVar1 >> 5) ^ uVar2) & 0x20;
  uVar2 = uVar2 ^ ((ushort)(uVar1 >> 7) ^ uVar2) & 0x10;
  uVar2 = uVar2 ^ ((ushort)(uVar1 >> 10) ^ uVar2) & 0xc;
  uVar2 = uVar2 ^ ((ushort)(uVar1 >> 0xd) ^ uVar2) & 2;
  local_4 = uVar2 ^ ((ushort)(uVar1 >> 0xf) ^ uVar2) & 1;
  *(ushort *)param_1 = local_4;
  return;
}


