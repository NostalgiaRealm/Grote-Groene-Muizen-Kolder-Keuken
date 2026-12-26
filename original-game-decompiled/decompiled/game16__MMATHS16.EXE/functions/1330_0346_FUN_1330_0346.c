
/* ==== FUN_1330_0346 @ 1330:0346 ==== 
 * signature: undefined __cdecl16far FUN_1330_0346(void)
 * body: 1330:0346-1330:038d
 */

void __cdecl16far FUN_1330_0346(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1268_032c(0x903a,0x1608);
  FUN_10b0_0a6a(0x2a48,0x1610,0x2a50,0x1610,0x903a,0x1608);
  uVar1 = FUN_1248_0c94();
  *(undefined2 *)0x9042 = uVar1;
  uVar2 = FUN_1248_0c94();
  uVar1 = DAT_1610_1e54;
  *(undefined2 *)0x9044 = uVar2;
  FUN_1340_0394(uVar2,*(undefined2 *)0x9042,0x903a,uVar1);
  return;
}


