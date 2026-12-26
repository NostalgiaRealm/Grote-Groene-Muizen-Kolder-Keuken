
/* ==== FUN_13c8_023a @ 13c8:023a ==== 
 * signature: undefined __stdcall16far FUN_13c8_023a(void)
 * body: 13c8:023a-13c8:0263
 */

void __stdcall16far FUN_13c8_023a(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*param_3 >> 0x10);
  iVar1 = (int)*(undefined4 *)*param_3;
  FUN_13c8_0060(*(undefined2 *)(param_1 * 0x18 + iVar1 + 8),
                *(undefined2 *)(param_2 * 0x18 + iVar1 + 8));
  return;
}


