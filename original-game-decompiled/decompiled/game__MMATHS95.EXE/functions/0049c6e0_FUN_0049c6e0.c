
/* ==== FUN_0049c6e0 @ 0049c6e0 ==== 
 * signature: undefined3 __stdcall FUN_0049c6e0(int param_1)
 * body: 0049c6e0-0049c71c
 */

undefined3 FUN_0049c6e0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_4 [2];
  undefined1 uStack_2;
  
  uVar2 = (uint)**(byte **)(param_1 + 0x4c);
  *(byte **)(param_1 + 0x4c) = *(byte **)(param_1 + 0x4c) + 1;
  iVar1 = *(int *)(param_1 + 0x36) + 2 + uVar2 * 8;
  _local_4 = CONCAT12(*(undefined1 *)(iVar1 + 1),
                      CONCAT11(*(undefined1 *)(iVar1 + 3),
                               *(undefined1 *)(*(int *)(param_1 + 0x36) + 7 + uVar2 * 8)));
  return _local_4;
}


