
/* ==== FUN_1110_039c @ 1110:039c ==== 
 * signature: undefined __stdcall16far FUN_1110_039c(void)
 * body: 1110:039c-1110:03fb
 */

undefined1 __stdcall16far FUN_1110_039c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1218_014e();
  if (5 < param_1) {
    return 0;
  }
  *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe6) = 0;
  FUN_1218_091c(param_1,*(undefined4 *)
                         ((int)*DAT_1610_0cc8 +
                          *(int *)(iVar1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
                         -0x142),DAT_1610_29fc);
  return *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe6);
}


