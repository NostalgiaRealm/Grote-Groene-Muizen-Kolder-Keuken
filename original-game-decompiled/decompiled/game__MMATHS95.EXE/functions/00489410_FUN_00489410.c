
/* ==== FUN_00489410 @ 00489410 ==== 
 * signature: short __stdcall FUN_00489410(short * param_1, int param_2)
 * body: 00489410-00489570
 */

short FUN_00489410(short *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  ushort uVar5;
  longlong lVar6;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_18 = (double)((int)param_1[3] - (int)param_1[1]) * 0.5;
  local_20 = (double)((int)param_1[2] - (int)*param_1) * 0.5;
  local_28 = (double)(int)param_1[1] + local_18;
  local_30 = (double)(int)*param_1 + local_20;
  local_8 = local_18 - (double)(int)*(short *)(DAT_005193e0 + 0x3c);
  uVar5 = 0;
  local_10 = local_20 - (double)(int)*(short *)(DAT_005193e0 + 0x3a);
  sVar3 = 0;
  while( true ) {
    FUN_00439a40(uVar5,&local_40,&local_38);
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    puVar1 = (undefined4 *)(param_2 + iVar2 * 8);
    puVar4 = (undefined4 *)(iVar2 * 8 + param_2 + 0x2d8);
    lVar6 = __ftol();
    *puVar1 = (int)lVar6;
    lVar6 = __ftol();
    puVar1[1] = (int)lVar6;
    lVar6 = __ftol();
    *puVar4 = (int)lVar6;
    lVar6 = __ftol();
    puVar4[1] = (int)lVar6;
    if (uVar5 == 0x168) break;
    uVar5 = uVar5 + 4;
    if (0x168 < (short)uVar5) {
      uVar5 = 0x168;
    }
  }
  return sVar3;
}


