
/* ==== FUN_004e6390 @ 004e6390 ==== 
 * signature: undefined4 __stdcall FUN_004e6390(int * param_1, char param_2, short param_3, int * param_4)
 * body: 004e6390-004e6529
 */

int FUN_004e6390(int *param_1,char param_2,short param_3,int *param_4)

{
  short sVar1;
  uint3 uVar4;
  int iVar2;
  undefined4 uVar3;
  int local_10c;
  byte local_108 [264];
  
  sVar1 = *(short *)(*param_1 + 8);
  uVar4 = (uint3)(char)((ushort)param_3 >> 8);
  if (param_3 < 0xd9) {
    if (param_3 != 0xd8) {
      if (param_3 != 0xa5) {
        return (uint)uVar4 << 8;
      }
      if (param_2 == '\0') {
        FUN_004ea1b0(sVar1,local_108);
        iVar2 = FUN_0041cc80(param_4,local_108);
      }
      else {
        iVar2 = FUN_004159c0(param_4);
        if ((char)iVar2 != '\0') {
          FUN_00414420((undefined4 *)param_4[1],local_108);
          iVar2 = FUN_004ea1d0(sVar1,local_108);
        }
      }
      goto LAB_004e651d;
    }
    if (param_2 != '\0') {
      uVar3 = FUN_004de000(0x39);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    *param_4 = 4;
  }
  else {
    if (param_3 == 0x167) {
      if (param_2 == '\0') {
        FUN_004ea1f0(sVar1,local_108);
        iVar2 = FUN_0041cc80(param_4,local_108);
      }
      else {
        iVar2 = FUN_004159c0(param_4);
        if ((char)iVar2 != '\0') {
          FUN_00414420((undefined4 *)param_4[1],local_108);
          iVar2 = FUN_004ea230(sVar1,local_108);
        }
      }
      goto LAB_004e651d;
    }
    if (param_3 != 0x215) {
      return (uint)uVar4 << 8;
    }
    if (param_2 != '\0') {
      iVar2 = FUN_004156f0(param_4,&local_10c);
      if ((char)iVar2 != '\0') {
        iVar2 = FUN_004ea290(sVar1,(short)param_4[1]);
      }
      goto LAB_004e651d;
    }
    *param_4 = 4;
    iVar2 = FUN_004ea250(sVar1);
    sVar1 = (short)iVar2;
  }
  iVar2 = (int)sVar1;
  param_4[1] = iVar2;
LAB_004e651d:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


