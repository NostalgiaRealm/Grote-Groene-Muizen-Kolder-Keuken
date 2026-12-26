
/* ==== FUN_00443ca0 @ 00443ca0 ==== 
 * signature: undefined4 __stdcall FUN_00443ca0(int param_1)
 * body: 00443ca0-00443d13
 */

undefined4 FUN_00443ca0(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  FUN_00442170(*(short *)(DAT_00519524 + 0x8a),
               *(int *)(DAT_00519524 + 0x1b8) +
               (*(uint *)(param_1 + 4) & 0xffffff) + *(int *)(DAT_00519524 + 0x19c),0);
  iVar1 = FUN_00442070(*(short *)(DAT_00519524 + 0x8a),&local_4,4);
  if (iVar1 != 4) {
    return 0;
  }
  FUN_00421910((undefined1 *)&local_4);
  return local_4;
}


