
/* ==== FUN_0048ad10 @ 0048ad10 ==== 
 * signature: undefined __stdcall FUN_0048ad10(undefined2 param_1, int * param_2)
 * body: 0048ad10-0048ad55
 */

void FUN_0048ad10(undefined2 param_1,int *param_2)

{
  if (*(short *)*param_2 == 2) {
    FUN_0048a950(param_1,0x10);
    FUN_0048aad0(2,(undefined4 *)*param_2);
    FUN_0048aa70(8,(undefined4 *)(*param_2 + 0x14));
    FUN_0048aad0(6,(undefined4 *)(*param_2 + 0x20));
    FUN_0048a9e0();
  }
  return;
}


