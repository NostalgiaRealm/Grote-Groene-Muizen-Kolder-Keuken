
/* ==== FUN_1330_0454 @ 1330:0454 ==== 
 * signature: undefined __cdecl16far FUN_1330_0454(void)
 * body: 1330:0454-1330:04ae;1330:04b0-1330:04ce
 */

void __cdecl16far FUN_1330_0454(void)

{
  undefined2 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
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


