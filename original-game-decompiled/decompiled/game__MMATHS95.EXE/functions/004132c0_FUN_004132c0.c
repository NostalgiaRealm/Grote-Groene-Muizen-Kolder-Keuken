
/* ==== FUN_004132c0 @ 004132c0 ==== 
 * signature: uint __stdcall FUN_004132c0(short * param_1, DWORD * param_2)
 * body: 004132c0-004132ee
 */

uint FUN_004132c0(short *param_1,DWORD *param_2)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = FUN_004feb5f((int)*param_1);
  *param_2 = DVar1;
  if (DVar1 == 0xffffffff) {
    uVar2 = FUN_00464130(DAT_0051c478);
    return uVar2;
  }
  return DVar1 & 0xffff0000;
}


