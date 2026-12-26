
/* ==== FUN_0049c660 @ 0049c660 ==== 
 * signature: undefined __stdcall FUN_0049c660(int param_1, undefined4 param_2)
 * body: 0049c660-0049c687
 */

void FUN_0049c660(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  **(undefined1 **)(param_1 + 0x58) = (char)param_2;
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x58) + 1);
  *(undefined1 **)(param_1 + 0x58) = puVar1;
  *puVar1 = (char)((uint)param_2 >> 8);
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x58) + 1);
  *(undefined1 **)(param_1 + 0x58) = puVar1;
  *puVar1 = (char)((uint)param_2 >> 0x10);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  return;
}


