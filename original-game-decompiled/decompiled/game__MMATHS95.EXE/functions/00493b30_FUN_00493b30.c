
/* ==== FUN_00493b30 @ 00493b30 ==== 
 * signature: uint __stdcall FUN_00493b30(uint param_1, uint param_2)
 * body: 00493b30-00493b5e
 */

uint FUN_00493b30(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((param_2 != 0x10000) && (uVar1 = param_2, param_1 != 0x10000)) {
    uVar1 = (uint)((longlong)(int)param_1 * (longlong)(int)param_2);
    uVar1 = uVar1 + 0x8000 >> 0x10 |
            (uint)(ushort)((short)((ulonglong)((longlong)(int)param_1 * (longlong)(int)param_2) >>
                                  0x20) + (ushort)(0xffff7fff < uVar1)) << 0x10;
  }
  return uVar1;
}


