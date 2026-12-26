
/* ==== FUN_14b8_074c @ 14b8:074c ==== 
 * signature: undefined __stdcall16far FUN_14b8_074c(void)
 * body: 14b8:074c-14b8:0788
 */

void __stdcall16far FUN_14b8_074c(byte param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_14b8_0080(param_2);
  uVar1 = DAT_1610_20e0;
  if (-1 < iVar2) {
    *(uint *)(iVar2 * 8 + 0x4c44) = (uint)param_1;
    FUN_1008_6a7e(param_2,*(undefined2 *)(iVar2 * 8 + 0x4c46),(uint)param_1);
  }
  return;
}


