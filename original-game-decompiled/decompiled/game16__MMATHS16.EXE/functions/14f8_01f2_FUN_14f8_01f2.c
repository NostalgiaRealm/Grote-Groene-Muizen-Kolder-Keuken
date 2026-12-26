
/* ==== FUN_14f8_01f2 @ 14f8:01f2 ==== 
 * signature: undefined __cdecl16far FUN_14f8_01f2(void)
 * body: 14f8:01f2-14f8:0262
 */

undefined2 __cdecl16far FUN_14f8_01f2(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  FUN_14f8_29b0(*(undefined4 *)0x86f2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x86f2 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x86f2;
  uVar1 = *(undefined2 *)(iVar2 + 0x16);
  FUN_11d0_1206(iVar2,uVar3);
  FUN_11d0_12d0(&local_a,unaff_SS);
  if ((local_a == 8) && (local_6 == 0x1a)) {
    FUN_11d0_0ce0();
    FUN_11d0_0cbc();
    return 1;
  }
  FUN_14f8_29c4(*(undefined4 *)0x86f2);
  *(undefined2 *)((int)*(undefined4 *)0x86f2 + 0x16) = uVar1;
  return 0;
}


