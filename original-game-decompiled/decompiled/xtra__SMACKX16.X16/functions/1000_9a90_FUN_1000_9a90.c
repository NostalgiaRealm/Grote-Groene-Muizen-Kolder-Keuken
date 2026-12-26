
/* ==== FUN_1000_9a90 @ 1000:9a90 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9a90(void)
 * body: 1000:9a90-1000:9afe
 */

undefined2 __cdecl16far FUN_1000_9a90(void)

{
  int in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  uint uVar3;
  bool bVar4;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar3 = 0;
  local_e = 0;
  local_c = 0;
  do {
    uVar1 = (uint)*(byte *)(in_AX + 0x3c) +
            (uint)*(byte *)(in_AX + 0x3e) + (uint)*(byte *)(in_AX + 0x3d);
    bVar4 = CARRY2(local_e,uVar1);
    local_e = local_e + uVar1;
    local_c = local_c + (uint)bVar4;
    in_AX = in_AX + 4;
    bVar4 = 0xfffe < uVar3;
    uVar3 = uVar3 + 1;
    if (bVar4) break;
  } while (uVar3 < 0x100);
  if ((local_c == 0) && (local_e < 800)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


