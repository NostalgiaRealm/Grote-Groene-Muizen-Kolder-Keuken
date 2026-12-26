
/* ==== FUN_0041bb70 @ 0041bb70 ==== 
 * signature: uint * __stdcall FUN_0041bb70(int * param_1, int param_2)
 * body: 0041bb70-0041bcef
 */

uint * FUN_0041bb70(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  sVar1 = *(short *)((int)param_1 + 0x1a);
  iVar2 = param_1[4];
  iVar6 = iVar2 + sVar1 * 0x18;
  puVar5 = (uint *)FUN_00402eb0(iVar2,sVar1,'\x02');
  bVar7 = puVar5 == (uint *)0x0;
  if (((*(char *)(iVar6 + 0xc18) == *(char *)(iVar6 + 0x5e8)) &&
      (*(short *)(iVar6 + 0xc1a) == *(short *)(iVar6 + 0x5ea))) &&
     (*(short *)(iVar6 + 0xc1c) == *(short *)(iVar6 + 0x5ec))) {
    if (!bVar7) {
      if (*(int *)(*puVar5 + 8) == param_2) {
        FUN_00401360(puVar5);
        return puVar5;
      }
      goto LAB_0041bbf8;
    }
  }
  else {
LAB_0041bbf8:
    if (!bVar7) goto LAB_0041bc24;
  }
  puVar5 = (uint *)FUN_00410fa0(0x1706,0);
  if (puVar5 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_00450990(iVar2,sVar1,2,puVar5);
LAB_0041bc24:
  FUN_00401360(puVar5);
  piVar3 = (int *)*puVar5;
  FUN_0042a790(piVar3,bVar7);
  piVar3[2] = param_2;
  *(bool *)((int)piVar3 + 0x1702) = (*(uint *)(param_1[3] + 0x20) & 0x20) == 0;
  *(undefined1 *)((int)piVar3 + 0x1703) = 0;
  *(undefined1 *)((int)piVar3 + 0x1701) = 1;
  *(char *)((int)piVar3 + 0x16fa) = (char)((*(uint *)(param_1[3] + 0x20) & 4) >> 2);
  *(undefined1 *)(piVar3 + 0x5c1) = 0;
  uVar4 = piVar3[0x511];
  piVar3[0x511] = uVar4 | 4;
  piVar3[0x511] = uVar4 | 0x24;
  piVar3[0x509] = 0;
  piVar3[0x50a] = 0;
  FUN_00411ae0(piVar3,1);
  if (*(char *)(param_1[3] + 0xe) == '\x02') {
    FUN_0041dd70((short *)(piVar3 + 0x192),*(short *)(*param_1 + 2));
  }
  iVar6 = FUN_00401030(0);
  piVar3[799] = iVar6;
  iVar6 = FUN_00401030(0);
  piVar3[800] = iVar6;
  return puVar5;
}


