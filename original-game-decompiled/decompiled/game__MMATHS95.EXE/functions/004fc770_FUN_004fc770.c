
/* ==== FUN_004fc770 @ 004fc770 ==== 
 * signature: undefined4 * __fastcall FUN_004fc770(int param_1)
 * body: 004fc770-004fc792
 */

undefined4 * __fastcall FUN_004fc770(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = *puVar1;
      return puVar1;
    }
    uVar2 = FUN_004fc7a0(param_1,0);
  } while ((short)uVar2 != 0);
  return (undefined4 *)0x0;
}


