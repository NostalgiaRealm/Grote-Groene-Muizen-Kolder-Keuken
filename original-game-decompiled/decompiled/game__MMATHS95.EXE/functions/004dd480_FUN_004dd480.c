
/* ==== FUN_004dd480 @ 004dd480 ==== 
 * signature: undefined4 __stdcall FUN_004dd480(int * param_1, uint * param_2, short param_3, short param_4)
 * body: 004dd480-004dd5e2
 */

undefined4 FUN_004dd480(int *param_1,uint *param_2,short param_3,short param_4)

{
  short sVar1;
  undefined4 in_EAX;
  uint *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (uint *)CONCAT22((short)((uint)in_EAX >> 0x10),param_4);
  if (-1 < param_4) {
    DAT_00510926 = param_4;
    DAT_00510922 = param_1;
    DAT_0051092a = param_2;
    DAT_005108f8 = 2;
    if ((param_2 == (uint *)0x0) && (puVar2 = (uint *)*param_1, 0 < (short)puVar2[0xf])) {
      puVar2 = FUN_004ddea0(param_1);
      DAT_0051092a = puVar2;
      *(uint **)(*param_1 + 0x22) = puVar2;
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  iVar5 = (int)param_3;
  puVar3 = (ushort *)(iVar5 + -0x178);
  switch(iVar5) {
  case 0x178:
    uVar4 = FUN_004dd270(param_1,param_2);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x179:
    uVar4 = FUN_004dd400(param_1,(int *)param_2);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  default:
    if ((((param_2 != (uint *)0x0) &&
         (puVar3 = FUN_0040ff10(param_2,0x1dc,'\0',(ushort *)0x0), puVar3 != (ushort *)0x0)) &&
        (*(int *)puVar3 == 6)) &&
       (puVar3 = (ushort *)
                 (**(code **)(*(int *)**(undefined4 **)(puVar3 + 2) + 4))
                           (*(undefined4 **)(puVar3 + 2),param_3), (char)puVar3 != '\0')) {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
    if (iVar5 == 0x177) {
      uVar4 = FUN_004dd270(param_1,param_2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (iVar5 != 0x17e) {
      return (uint)puVar3 & 0xffffff00;
    }
    uVar4 = FUN_004dd310(param_1,param_2);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x17f:
    uVar4 = FUN_004dd310(param_1,param_2);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x180:
    break;
  }
  if (param_2 == (uint *)0x0) {
    param_2 = (uint *)FUN_004dd250(param_1);
    uVar4 = 0;
    if (param_2 == (uint *)0x0) goto LAB_004dd5db;
  }
  sVar1 = FUN_004d5d20((int *)param_2);
  uVar4 = FUN_00411c20(4,(int)sVar1);
LAB_004dd5db:
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


