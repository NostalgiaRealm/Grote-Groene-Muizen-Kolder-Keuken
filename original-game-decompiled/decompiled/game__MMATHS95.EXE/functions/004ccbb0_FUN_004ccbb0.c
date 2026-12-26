
/* ==== FUN_004ccbb0 @ 004ccbb0 ==== 
 * signature: undefined __stdcall FUN_004ccbb0(int * param_1, undefined4 param_2, undefined4 * param_3, undefined1 * param_4)
 * body: 004ccbb0-004ccbf8
 */

void FUN_004ccbb0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_004ccac0(param_1);
  puVar2 = (undefined4 *)FUN_004011d0(uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
    return;
  }
  puVar2 = FUN_004a1e70(puVar2,0);
  *param_3 = puVar2;
  *param_4 = 1;
  return;
}


