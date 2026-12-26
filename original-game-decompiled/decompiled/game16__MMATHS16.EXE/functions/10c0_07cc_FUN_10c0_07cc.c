
/* ==== FUN_10c0_07cc @ 10c0:07cc ==== 
 * signature: undefined __stdcall16far FUN_10c0_07cc(void)
 * body: 10c0:07cc-10c0:0800;10c0:0802-10c0:0830
 */

void __stdcall16far FUN_10c0_07cc(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0xb];
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      FUN_1140_0dce();
      return;
    }
    if (iVar1 != 0xc) {
      return;
    }
    iVar1 = *param_1;
    iVar2 = param_1[1];
    FUN_1010_0d48(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10),
                  *(int *)(iVar1 + 0xe) + *(int *)(iVar1 + 0x12),*(undefined4 *)(iVar1 + 0xc),
                  *(undefined4 *)(param_1 + 4));
  }
  return;
}


