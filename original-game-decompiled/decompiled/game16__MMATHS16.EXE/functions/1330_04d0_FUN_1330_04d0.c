
/* ==== FUN_1330_04d0 @ 1330:04d0 ==== 
 * signature: undefined __cdecl16far FUN_1330_04d0(void)
 * body: 1330:04d0-1330:0548;1330:054a-1330:0568
 */

void __cdecl16far FUN_1330_04d0(void)

{
  undefined2 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1268_032c(0x903a,0x1608);
  FUN_10b0_0a6a(0x2a48,0x1610,0x2a50,0x1610,0x903a,0x1608);
  uVar1 = FUN_1248_0c94();
  local_6 = (undefined2 *)CONCAT22(DAT_1610_1e54,(undefined2 *)0x9042);
  *(undefined2 *)0x9042 = uVar1;
  uVar1 = FUN_1248_0c94();
  local_a = (undefined2 *)CONCAT22(DAT_1610_1e54,(undefined2 *)0x9044);
  *(undefined2 *)0x9044 = uVar1;
  if ((*DAT_1610_07f2 & 2) != 0) {
    FUN_1340_03fc(*(undefined4 *)0x902e,*local_a,*local_6,0x903a,0x1608);
    return;
  }
  FUN_1340_03d4(0x9032,0x1608,*local_a,*local_6,0x903a,0x1608);
  return;
}


