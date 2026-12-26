
/* ==== FUN_00450990 @ 00450990 ==== 
 * signature: undefined __stdcall FUN_00450990(int param_1, short param_2, undefined1 param_3, undefined4 param_4)
 * body: 00450990-004509c2
 */

void FUN_00450990(int param_1,short param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0042a700(param_1,param_2,0);
  puVar1 = (undefined4 *)(param_1 + 0x144c + param_2 * 0xc);
  *puVar1 = param_4;
  *(undefined1 *)((int)puVar1 + 0xb) = param_3;
  return;
}


