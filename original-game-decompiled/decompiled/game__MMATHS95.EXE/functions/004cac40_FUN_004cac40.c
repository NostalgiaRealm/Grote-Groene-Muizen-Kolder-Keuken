
/* ==== FUN_004cac40 @ 004cac40 ==== 
 * signature: uint __stdcall FUN_004cac40(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 004cac40-004cacb6
 */

uint FUN_004cac40(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  if (*param_1 == 0x756d69) {
    return (param_2 >> 7) * 0x22;
  }
  if (*param_1 != 0x776d69) {
    return param_2;
  }
  uVar1 = FUN_004cad40(param_3 & 0xffff,param_4 & 0xffff,param_5);
  iVar2 = FUN_004cad70(CONCAT22((short)((uint)unaff_EDI >> 0x10),(short)uVar1));
  return (param_2 / (uint)(iVar2 * 2)) * (uVar1 & 0xffff);
}


