
/* ==== FUN_004cab70 @ 004cab70 ==== 
 * signature: uint __stdcall FUN_004cab70(int * param_1, ushort param_2, uint param_3, uint param_4)
 * body: 004cab70-004cabb9
 */

uint FUN_004cab70(int *param_1,ushort param_2,uint param_3,uint param_4)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (*param_1 == 0x756d69) {
    return CONCAT22(uVar2,param_2 * 0x22);
  }
  if (*param_1 != 0x776d69) {
    return CONCAT22(uVar2,1);
  }
  uVar1 = FUN_004cad40((uint)param_2,param_3 & 0xffff,param_4);
  return uVar1;
}


