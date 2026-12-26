
/* ==== FUN_004ac100 @ 004ac100 ==== 
 * signature: undefined FUN_004ac100(void)
 * body: 004ac100-004ac231
 */

short FUN_004ac100(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  uint *puStack_10c;
  byte abStack_108 [264];
  
  uVar3 = FUN_004abe70(param_5,param_4,0);
  iVar4 = FUN_004c7fe0(param_2);
  FUN_00427a30(param_2,abStack_108);
  FUN_0042a0f0(abStack_108,abStack_108);
  if ((iVar4 == 0x2e424d50) || (iVar4 == 0x2e444942)) {
    uVar5 = FUN_004aabb0((LPCSTR)abStack_108,&puStack_10c);
    iVar4 = FUN_004ac470((short)uVar5);
    sVar2 = (short)iVar4;
  }
  else {
    if (iVar4 != 0x2e4a5047) {
      return 0x6f;
    }
    cVar1 = FUN_004c9420();
    if (cVar1 == '\0') {
      sVar2 = FUN_004ac240(param_1,param_2,param_3,param_4,param_5);
      return sVar2;
    }
    uVar5 = FUN_004c9dd0(abStack_108,&puStack_10c);
    sVar2 = (short)uVar5;
  }
  if ((puStack_10c != (uint *)0x0) && (sVar2 == 0)) {
    iVar4 = FUN_004abe70(param_5,param_4,9);
    uVar5 = FUN_004c5d80(param_1,puStack_10c,0,param_2,
                         CONCAT31((int3)((uint)unaff_EBX >> 8),(char)uVar3),'\x01',DAT_0051a610,
                         iVar4,(undefined2 *)0x0);
    sVar2 = DAT_005125be;
    if (((char)uVar5 != '\0') && (DAT_005125be == 0)) {
      uVar3 = FUN_004ac540(*param_1,param_2,(char)uVar3);
      sVar2 = (short)uVar3;
    }
  }
  return sVar2;
}


