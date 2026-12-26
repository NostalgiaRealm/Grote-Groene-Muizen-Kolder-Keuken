
/* ==== FUN_0044b280 @ 0044b280 ==== 
 * signature: uint __stdcall FUN_0044b280(ushort * param_1)
 * body: 0044b280-0044b302
 */

uint FUN_0044b280(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  ushort uVar6;
  
  uVar2 = *param_1 >> 8;
  uVar4 = param_1[1] >> 8;
  uVar6 = param_1[2] >> 8;
  bVar3 = (byte)(param_1[1] >> 8);
  bVar5 = (byte)(param_1[2] >> 8);
  bVar1 = (byte)(*param_1 >> 8);
  if (((DAT_005193f4 < 9) && (((uVar2 != 0 || (uVar4 != 0)) || (uVar6 != 0)))) &&
     (((uVar2 != 0xff || (uVar4 != 0xff)) || (uVar6 != 0xff)))) {
    return (bVar5 | 0x200) << 0x10 | (uint)bVar3 << 8 | (uint)bVar1;
  }
  return (uint)bVar3 << 8 | (uint)bVar5 << 0x10 | (uint)bVar1;
}


