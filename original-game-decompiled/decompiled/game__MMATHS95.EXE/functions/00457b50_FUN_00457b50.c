
/* ==== FUN_00457b50 @ 00457b50 ==== 
 * signature: undefined __stdcall FUN_00457b50(int * param_1, char param_2, char param_3)
 * body: 00457b50-00457d0d
 */

void FUN_00457b50(int *param_1,char param_2,char param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  undefined4 local_13c;
  undefined4 local_138;
  ushort local_134;
  short local_132;
  byte local_108 [264];
  
  if (*(int *)(*param_1 + 0x18) != -1) {
    if ((*(char *)(*param_1 + 0x47) != '\0') &&
       (uVar3 = FUN_0042c040((int)&local_134,param_1), (char)uVar3 != '\0')) {
      if (param_3 != '\0') {
        FUN_00498760(DAT_005125d4);
      }
      uVar3 = FUN_00457e40(param_1);
      if ((char)uVar3 != '\0') {
        FUN_00411470(0x34,0x13,DAT_005125d4);
      }
      FUN_0042c110(param_1,(int)&local_134);
    }
    FUN_004577e0(param_1);
    iVar4 = *param_1;
    uVar5 = *(ushort *)(iVar4 + 0x44);
    if ((short)uVar5 < 0) {
      uVar5 = -(ushort)(*(char *)(iVar4 + 0x46) == '\0') & 2;
    }
    else {
      switch(uVar5) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 8:
      case 0xc:
      case 0x10:
      case 0x31:
        break;
      default:
        uVar5 = 2;
      }
    }
    local_13c = *(undefined4 *)(iVar4 + 0x2c);
    local_138 = *(undefined4 *)(iVar4 + 0x30);
    uVar2 = FUN_004016d0((ushort *)&local_13c);
    if ((char)uVar2 != '\0') {
      iVar4 = *param_1;
      local_13c = *(undefined4 *)(iVar4 + 0x34);
      local_138 = *(undefined4 *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x2c) = local_13c;
      *(undefined4 *)(iVar4 + 0x30) = local_138;
    }
    FUN_00427d00((byte *)**(undefined4 **)(*param_1 + 0x24),local_108);
    local_134 = (ushort)local_13c;
    local_132 = local_13c._2_2_;
    FUN_00451910((short *)&local_134);
    FUN_00402190((short *)&local_13c,local_132 - local_13c._2_2_,local_134 - (ushort)local_13c);
    if (DAT_00512ab0 == '\0') {
      iVar4 = FUN_004941d0(*(ushort **)(*param_1 + 0x10),&local_13c,local_108,0,uVar5,-1,1,0);
    }
    else {
      iVar4 = FUN_0045b4d0(*(ushort **)(*param_1 + 0x10),&local_13c,local_108,0,uVar5,-1,1,0);
    }
    if (iVar4 != 0) {
      uVar5 = 0x18;
      if (((*(int **)(*param_1 + 0x18) != (int *)0x0) &&
          (piVar1 = *(int **)(**(int **)(*param_1 + 0x18) + 0x5e), piVar1 != (int *)0x0)) &&
         ((*(byte *)(*piVar1 + 0xc) & 1) == 0)) {
        uVar5 = 0x1a;
      }
      FUN_00466d70(param_1,iVar4,FUN_0042c190,uVar5);
      if (param_2 != '\0') {
        FUN_0044cf00(iVar4);
        FUN_00457530(param_1,'\x01');
      }
      FUN_00457af0(param_1);
    }
  }
  return;
}


