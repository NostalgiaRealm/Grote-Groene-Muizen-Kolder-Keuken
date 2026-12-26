
/* ==== FUN_10c8_0a54 @ 10c8:0a54 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0a54(void)
 * body: 10c8:0a54-10c8:0a83
 */

int __stdcall16far FUN_10c8_0a54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_10c8_1452(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_10c8_1548(0xfffffff8,*(undefined4 *)((int)param_2 + 0xe));
  }
  return iVar1;
}


