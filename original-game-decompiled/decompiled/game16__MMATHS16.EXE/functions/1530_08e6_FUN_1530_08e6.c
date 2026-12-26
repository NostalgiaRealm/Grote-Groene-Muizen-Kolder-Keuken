
/* ==== FUN_1530_08e6 @ 1530:08e6 ==== 
 * signature: undefined __stdcall16far FUN_1530_08e6(void)
 * body: 1530:08e6-1530:091a;1530:091c-1530:0921
 */

int __stdcall16far
FUN_1530_08e6(undefined4 param_1,int param_2,undefined1 param_3,undefined4 *param_4)

{
  long lVar1;
  
  lVar1 = FUN_1578_0c38(param_1,(long)param_2,param_3,*(undefined2 *)((int)*param_4 + 8));
  if (lVar1 == 0) {
    return 1;
  }
  return (uint)(byte)((ulong)lVar1 >> 8) << 8;
}


