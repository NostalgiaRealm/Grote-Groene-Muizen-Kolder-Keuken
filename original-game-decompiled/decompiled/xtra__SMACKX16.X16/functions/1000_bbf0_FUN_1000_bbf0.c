
/* ==== FUN_1000_bbf0 @ 1000:bbf0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bbf0(void)
 * body: 1000:bbf0-1000:bc96
 */

undefined2 __cdecl16far FUN_1000_bbf0(void)

{
  undefined2 *puVar1;
  undefined2 in_CX;
  int *in_BX;
  
  if ((in_BX[1] != 0) || ((undefined4 *)*in_BX != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*in_BX + 8);
    (*(code *)*puVar1)();
    *in_BX = 0;
    in_BX[1] = 0;
  }
  if ((in_BX[3] != 0) || ((undefined4 *)in_BX[2] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[2] + 8);
    (*(code *)*puVar1)();
    in_BX[2] = 0;
    in_BX[3] = 0;
  }
  if ((in_BX[5] != 0) || ((undefined4 *)in_BX[4] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[4] + 8);
    (*(code *)*puVar1)();
    in_BX[4] = 0;
    in_BX[5] = 0;
  }
  return 0;
}


