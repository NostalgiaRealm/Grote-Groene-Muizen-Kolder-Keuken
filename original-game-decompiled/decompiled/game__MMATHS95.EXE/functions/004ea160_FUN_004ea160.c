
/* ==== FUN_004ea160 @ 004ea160 ==== 
 * signature: int __stdcall FUN_004ea160(short param_1)
 * body: 004ea160-004ea1a2
 */

int FUN_004ea160(short param_1)

{
  if (param_1 == 0) {
    param_1 = *(short *)((int)DAT_005125f0 + 6);
  }
  return (int)*(short *)(*DAT_0051a670 + 0xe +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166);
}


