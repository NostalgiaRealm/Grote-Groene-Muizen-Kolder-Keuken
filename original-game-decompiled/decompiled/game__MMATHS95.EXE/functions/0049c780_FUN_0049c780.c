
/* ==== FUN_0049c780 @ 0049c780 ==== 
 * signature: uint __stdcall FUN_0049c780(int param_1)
 * body: 0049c780-0049c7c0
 */

uint FUN_0049c780(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x3a) + 2 + (uint)(byte)~**(byte **)(param_1 + 0x58) * 8;
  local_4 = (uint)CONCAT12(*(undefined1 *)(iVar1 + 1),
                           CONCAT11(*(undefined1 *)(iVar1 + 3),
                                    *(undefined1 *)
                                     (*(int *)(param_1 + 0x3a) + 7 +
                                     (uint)(byte)~**(byte **)(param_1 + 0x58) * 8)));
  return local_4;
}


