
/* ==== FUN_1330_06ce @ 1330:06ce ==== 
 * signature: undefined __cdecl16far FUN_1330_06ce(void)
 * body: 1330:06ce-1330:071a
 */

bool __cdecl16far FUN_1330_06ce(void)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 uVar3;
  
  FUN_1248_0c94();
  uVar3 = FUN_1248_0c94();
  bVar2 = FUN_1268_02fc();
  (*DAT_1610_2a40)(0x1268,(uint)bVar2,0x1f01,0x1608);
  uVar1 = DAT_1610_1e52;
  *(byte *)0x1f00 = bVar2;
  *(undefined1 *)(bVar2 + 0x1f01) = 0;
  FUN_1248_0d98(0x1f00,uVar1,uVar3,1);
  return (bVar2 & 1) == 0;
}


