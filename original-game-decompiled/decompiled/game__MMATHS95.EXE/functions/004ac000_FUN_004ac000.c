
/* ==== FUN_004ac000 @ 004ac000 ==== 
 * signature: undefined FUN_004ac000(void)
 * body: 004ac000-004ac0fe
 */

ushort FUN_004ac000(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puStack_10c;
  byte abStack_108 [264];
  
  FUN_00427a30(param_2,abStack_108);
  FUN_0042a0f0(abStack_108,abStack_108);
  uVar2 = FUN_004ad110((LPCSTR)abStack_108,&puStack_10c);
  DAT_005125be = (ushort)uVar2;
  iVar3 = FUN_004ac470(DAT_005125be);
  DAT_005125be = (ushort)iVar3;
  if (DAT_005125be != 0) {
    return DAT_005125be;
  }
  uVar4 = FUN_004c50e0((int *)puStack_10c);
  if ((char)uVar4 == '\0') {
    FUN_0040b0f0(puStack_10c);
    return 0x55;
  }
  bVar1 = FUN_0042af50(param_2);
  if (!bVar1) {
    return 0xffd5;
  }
  FUN_00468430(param_2,abStack_108,'\0');
  uVar2 = 0;
  puVar5 = FUN_0042fd00(abStack_108);
  FUN_004a30e0(4,*param_1,0xe,puStack_10c,puVar5,uVar2);
  uVar2 = FUN_004ac540(*param_1,param_2,'\0');
  return ((ushort)uVar2 == 0) - 1 & (ushort)uVar2;
}


