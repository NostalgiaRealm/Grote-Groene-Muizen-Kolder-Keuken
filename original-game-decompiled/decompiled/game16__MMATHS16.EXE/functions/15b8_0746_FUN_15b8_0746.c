
/* ==== FUN_15b8_0746 @ 15b8:0746 ==== 
 * signature: undefined __stdcall16far FUN_15b8_0746(void)
 * body: 15b8:0746-15b8:07c9
 */

undefined4 * __stdcall16far FUN_15b8_0746(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined2 unaff_SS;
  
  if (param_4 == 0 && param_3 == 0) {
    param_3 = 0;
    param_4 = 1;
  }
  if (param_2 == 0 && param_1 == 0) {
    param_1 = 0x1000;
    param_2 = 0;
  }
  puVar2 = (undefined4 *)FUN_15b8_14bc(0x1c,0,0x1610);
  if (in_DX != 0 || puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)puVar2 = 0x35d0;
    *(undefined2 *)((int)puVar2 + 2) = 0x1608;
    *(int *)(puVar2 + 5) = param_3;
    *(int *)((int)puVar2 + 0x16) = param_4;
    *(int *)(puVar2 + 6) = param_1;
    *(int *)((int)puVar2 + 0x1a) = param_2;
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)();
  }
  return (undefined4 *)CONCAT22(in_DX,puVar2);
}


