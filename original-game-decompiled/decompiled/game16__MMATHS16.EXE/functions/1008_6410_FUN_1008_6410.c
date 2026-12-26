
/* ==== FUN_1008_6410 @ 1008:6410 ==== 
 * signature: undefined __cdecl16far FUN_1008_6410(void)
 * body: 1008:6410-1008:6428;1008:642a-1008:6442;1008:6444-1008:644e
 */

int __cdecl16far FUN_1008_6410(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1610_1648 == 0) {
    uVar2 = 0x1c30;
  }
  else {
    uVar2 = 0x1c54;
  }
  for (; uVar2 <= DAT_1610_1aee; uVar2 = uVar2 + 0xc) {
    iVar1 = FUN_1008_6450(uVar2,0x1610);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


