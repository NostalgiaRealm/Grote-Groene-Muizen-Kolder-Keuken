
/* ==== FUN_14f8_3b30 @ 14f8:3b30 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3b30(void)
 * body: 14f8:3b30-14f8:3b8d
 */

undefined2 __stdcall16far FUN_14f8_3b30(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long *plStack000c;
  undefined2 uStack000e;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 uStack_6;
  
  plStack000c[4] = plStack000c[4] + 8;
  if (*_plStack000c != 0) {
    puVar1 = (undefined4 *)FUN_1500_67c2(local_12,&stack0x0004,unaff_SS);
    local_a = *puVar1;
    uStack_6 = puVar1[1];
    FUN_1290_0586(&local_a,unaff_SS);
    uVar2 = FUN_1388_1b6e(8,&local_a,unaff_SS,*_plStack000c);
    return uVar2;
  }
  return 0;
}


