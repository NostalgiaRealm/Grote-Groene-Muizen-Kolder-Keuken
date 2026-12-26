
/* ==== FUN_0049c800 @ 0049c800 ==== 
 * signature: uint __stdcall FUN_0049c800(int param_1)
 * body: 0049c800-0049c85c
 */

uint FUN_0049c800(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar2 = (int)(short)(~(ushort)(byte)((**(byte **)(param_1 + 0x58) &
                                       (&DAT_005198b0)[*(short *)(param_1 + 0x5c)]) >>
                                      ((&DAT_005198b4)[*(short *)(param_1 + 0x5c)] & 0x1f)) & 0xf);
  iVar1 = *(int *)(param_1 + 0x3a) + 2 + iVar2 * 8;
  local_4 = (uint)CONCAT12(*(undefined1 *)(iVar1 + 1),
                           CONCAT11(*(undefined1 *)(iVar1 + 3),
                                    *(undefined1 *)(*(int *)(param_1 + 0x3a) + 7 + iVar2 * 8)));
  return local_4;
}


