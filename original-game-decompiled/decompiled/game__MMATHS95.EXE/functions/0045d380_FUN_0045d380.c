
/* ==== FUN_0045d380 @ 0045d380 ==== 
 * signature: ushort * __stdcall FUN_0045d380(ushort * param_1, byte * param_2)
 * body: 0045d380-0045d3be
 */

ushort * FUN_0045d380(ushort *param_1,byte *param_2)

{
  if (param_2 != (byte *)0x0) {
    if (param_1 == (ushort *)0x0) {
      param_1 = FUN_0040e030(0x104);
    }
    FUN_0044be90(param_2,(byte *)param_1);
    return param_1;
  }
  if (param_1 != (ushort *)0x0) {
    FUN_0040dd20((uint)param_1);
  }
  return (ushort *)0x0;
}


