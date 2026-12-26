
/* ==== FUN_004dd210 @ 004dd210 ==== 
 * signature: undefined4 __stdcall FUN_004dd210(short param_1)
 * body: 004dd210-004dd242
 */

undefined4 FUN_004dd210(short param_1)

{
  return CONCAT22((short)((uint)DAT_005108a4 >> 0x10),
                  *(undefined2 *)
                   (*DAT_005108a4 + 0x18 +
                   *(short *)(param_1 * 0x2a + *(int *)(*DAT_005108e0 + 0x4a) + *DAT_005108e0) * 0xe
                   ));
}


