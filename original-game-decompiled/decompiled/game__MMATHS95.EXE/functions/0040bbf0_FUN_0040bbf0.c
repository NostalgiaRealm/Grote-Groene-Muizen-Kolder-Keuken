
/* ==== FUN_0040bbf0 @ 0040bbf0 ==== 
 * signature: uint __stdcall FUN_0040bbf0(ushort param_1, uint param_2)
 * body: 0040bbf0-0040bc64
 */

uint FUN_0040bbf0(ushort param_1,uint param_2)

{
  undefined3 uVar1;
  undefined1 local_1;
  
  uVar1 = (undefined3)((param_2 & 0xffff) - 1 >> 8);
  switch(param_2 & 0xffff) {
  case 1:
    return (uint)(byte)(&DAT_00518788)[param_1 & 7];
  case 2:
    return (uint)(byte)(&DAT_00518790)[param_1 & 3];
  default:
    return CONCAT31(uVar1,local_1);
  case 4:
    return (uint)(byte)(&DAT_00518794)[param_1 & 1];
  case 8:
  case 0x10:
  case 0x18:
  case 0x20:
    return CONCAT31(uVar1,0xff);
  }
}


