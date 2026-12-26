
/* ==== FUN_1008_27d6 @ 1008:27d6 ==== 
 * signature: undefined __cdecl16far FUN_1008_27d6(void)
 * body: 1008:27d6-1008:281a;1008:281c-1008:284e;1008:2850-1008:28b4
 */

void __cdecl16far
FUN_1008_27d6(undefined2 *param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  piVar2 = (int *)FUN_1008_46d0(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  DAT_1610_28d0 = (int *)CONCAT22(in_DX,piVar2);
  DAT_1610_1650 = piVar2[1] + -1;
  pcVar3 = (char *)((uint)(*DAT_1610_28d0 == 0x2d) + param_2);
  local_8 = (char *)CONCAT22(param_3,pcVar3);
  FUN_1008_4622(pcVar3,param_3,param_4,piVar2,in_DX);
  iVar4 = ((int *)DAT_1610_28d0)[1] + -1;
  DAT_1610_1652 = DAT_1610_1650 < iVar4;
  DAT_1610_1650 = iVar4;
  if ((iVar4 < -4) || (param_4 <= iVar4)) {
    FUN_1008_260a(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1610_1652) {
      do {
        pcVar1 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar3 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar1 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_1008_27a4(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}


