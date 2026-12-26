
/* ==== FUN_00485e30 @ 00485e30 ==== 
 * signature: undefined4 __stdcall FUN_00485e30(int * param_1)
 * body: 00485e30-00485f00
 */

undefined4 FUN_00485e30(int *param_1)

{
  int iVar1;
  undefined2 extraout_var;
  uint uVar2;
  short sVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  short sVar7;
  short local_e;
  byte *local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *param_1;
  local_4 = 0;
  if ((*(int *)(iVar1 + 0xe) == 0) && (*(int *)(iVar1 + 0x12) == 0)) {
    return 1;
  }
  FUN_00421470(iVar1,&local_8,(int *)&local_c);
  sVar7 = *(short *)(local_8 + 4) >> 3;
  uVar2 = FUN_00402160(CONCAT22(extraout_var,*(short *)(local_8 + 4)),1);
  local_e = 0;
  bVar4 = ~(('\x01' << (((char)sVar7 * '\b' + '\b') - *(char *)(local_8 + 4) & 0x1fU)) - 1U);
  if (0 < *(int *)(local_8 + 8)) {
    do {
      sVar3 = 0;
      pbVar5 = local_c;
      pbVar6 = local_c;
      if (0 < sVar7) {
        do {
          pbVar6 = pbVar5 + 1;
          if (*pbVar5 != 0xff) {
            return local_4;
          }
          sVar3 = sVar3 + 1;
          pbVar5 = pbVar6;
        } while (sVar3 < sVar7);
      }
      if ((bVar4 != 0) && ((*pbVar6 & bVar4) != bVar4)) {
        return local_4;
      }
      local_e = local_e + 1;
      local_c = local_c + (short)uVar2;
    } while ((int)local_e < *(int *)(local_8 + 8));
  }
  return 1;
}


