
/* ==== F20 @ 1008:ef7e ==== 
 * signature: undefined __stdcall16far F20(void)
 * body: 1008:ef7e-1008:eff5
 */

undefined2 __stdcall16far F20(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_108 [258];
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(char *)(param_1 + 0x14) != '\x01') {
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    local_6 = uVar1;
    FUN_1010_2256(local_108);
    local_6 = uVar1;
    local_4 = thunk_FUN_1000_0f30(local_108);
    FUN_1010_2256(local_108);
    FUN_1010_1b66(local_108);
  }
  return 0;
}


