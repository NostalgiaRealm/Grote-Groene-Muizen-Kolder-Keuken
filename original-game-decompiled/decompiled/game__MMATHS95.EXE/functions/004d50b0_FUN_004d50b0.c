
/* ==== FUN_004d50b0 @ 004d50b0 ==== 
 * signature: undefined __stdcall FUN_004d50b0(int param_1, byte * param_2, short * param_3)
 * body: 004d50b0-004d5256
 */

void FUN_004d50b0(int param_1,byte *param_2,short *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 unaff_retaddr;
  ushort local_2;
  
  uVar4 = (uint)local_2;
  *param_2 = 0;
  param_2[1] = 0;
  *param_3 = 0;
  uVar1 = local_2;
  do {
    while( true ) {
      uVar2 = FUN_004d4f30(param_1,&local_2);
      if ((char)uVar2 == '\0') {
        if (*(int *)(param_1 + 0x10) < 1) {
          return;
        }
        goto LAB_004d512e;
      }
      if ((DAT_00510ba4 != local_2) || (uVar2 = FUN_004d4fa0(param_1,0xd), (char)uVar2 == '\0'))
      break;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
    }
    iVar3 = FUN_004ee6f0(CONCAT22(unaff_retaddr,local_2));
    uVar1 = (ushort)iVar3;
    uVar4 = iVar3 >> 0x10;
  } while ((uVar4 & 0x2000) != 0);
LAB_004d512e:
  if (local_2 == 0xd) {
    FUN_004d4f80(param_1);
    return;
  }
  if ((local_2 == 0x2d) && (uVar2 = FUN_004d4fa0(param_1,0x2d), (char)uVar2 != '\0')) {
    FUN_004d4f80(param_1);
    FUN_004d4f80(param_1);
    return;
  }
  if ((uVar4 & 0x4000) != 0) {
    *param_3 = *param_3 + 1;
  }
  FUN_00445470(param_2,uVar1);
  if (((uVar4 & 0x8000) != 0) || (uVar4 = FUN_004d4f30(param_1,&local_2), (char)uVar4 == '\0')) {
    return;
  }
  do {
    if ((DAT_00510ba4 == local_2) && (uVar4 = FUN_004d4fa0(param_1,0xd), (char)uVar4 != '\0')) {
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
    }
    else {
      iVar3 = FUN_004ee6f0(CONCAT22(unaff_retaddr,local_2));
      if ((iVar3 >> 0x10 & 0xb000U) != 0) {
        if ((((local_2 != 0x2d) && (local_2 != 0x2b)) || ((char)param_2[1] < '0')) ||
           ('9' < (char)param_2[1])) {
LAB_004d5247:
          FUN_004d4f80(param_1);
          return;
        }
        if (*param_2 == 0xff) {
          uVar4 = 0xffffffff;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
          } while (*pbVar5 != 0);
          uVar4 = ~uVar4 - 1;
        }
        else {
          uVar4 = (uint)*param_2;
        }
        if (param_2[uVar4] != 0x65) goto LAB_004d5247;
      }
      if ((iVar3 >> 0x10 & 0x4000U) != 0) {
        *param_3 = *param_3 + 1;
      }
      FUN_00445470(param_2,(short)iVar3);
    }
    uVar4 = FUN_004d4f30(param_1,&local_2);
    if ((char)uVar4 == '\0') {
      return;
    }
  } while( true );
}


