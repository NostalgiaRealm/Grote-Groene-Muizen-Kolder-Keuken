
/* ==== FUN_13e8_16b2 @ 13e8:16b2 ==== 
 * signature: undefined __stdcall16far FUN_13e8_16b2(void)
 * body: 13e8:16b2-13e8:1712
 */

/* WARNING: Removing unreachable block (ram,0x13e816e3) */

void __stdcall16far FUN_13e8_16b2(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  puVar1 = (undefined4 *)*(undefined2 *)((int)param_1 + 10);
  uVar2 = *(undefined2 *)(param_1 + 3);
  *(undefined4 *)((int)param_1 + 10) = 0;
  lVar3 = FUN_1018_045e(puVar1,uVar2);
  if (1 < lVar3) {
    *(undefined2 *)((int)*param_1 + 0x18) = *(undefined2 *)*puVar1;
  }
  FUN_1080_0e30(puVar1,uVar2);
  FUN_13e0_0cfa(param_1,param_2);
  return;
}


