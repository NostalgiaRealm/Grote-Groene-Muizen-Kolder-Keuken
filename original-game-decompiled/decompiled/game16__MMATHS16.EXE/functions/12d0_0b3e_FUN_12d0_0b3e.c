
/* ==== FUN_12d0_0b3e @ 12d0:0b3e ==== 
 * signature: undefined __cdecl16far FUN_12d0_0b3e(void)
 * body: 12d0:0b3e-12d0:0bcf
 */

undefined2 __cdecl16far FUN_12d0_0b3e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_324 [69];
  undefined1 local_20e;
  undefined1 local_20d [261];
  undefined1 local_108 [262];
  
  FUN_15b8_0d4a(5,0,*(undefined4 *)0x45c0);
  puVar5 = local_324;
  puVar4 = (undefined4 *)0x9218;
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  FUN_1260_036c(0x2a320003,local_108,unaff_SS);
  FUN_1180_03c6(local_324,unaff_SS);
  FUN_1180_046a(local_108,unaff_SS,local_324,unaff_SS);
  FUN_1170_0f02(&local_20e,unaff_SS,local_324,unaff_SS);
  FUN_15b8_0d4a(5,local_20d,unaff_SS,*(undefined4 *)0x45c0);
  return 0;
}


