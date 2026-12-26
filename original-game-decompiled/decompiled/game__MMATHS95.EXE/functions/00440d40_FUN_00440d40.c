
/* ==== FUN_00440d40 @ 00440d40 ==== 
 * signature: bool __stdcall FUN_00440d40(int param_1)
 * body: 00440d40-00440d78
 */

bool FUN_00440d40(int param_1)

{
  int iVar1;
  
  iVar1 = *(short *)(param_1 + 0x26) + 7;
  return 10 < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) *
              (uint)(ushort)((short)((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) *
                            *(short *)(param_1 + 4));
}


