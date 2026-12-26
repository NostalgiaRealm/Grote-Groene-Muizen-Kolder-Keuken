
/* ==== FUN_00404ba0 @ 00404ba0 ==== 
 * signature: undefined __stdcall FUN_00404ba0(int param_1, int * param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 00404ba0-00404ccb
 */

void FUN_00404ba0(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 *puVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 *puVar8;
  undefined1 local_4b0 [1200];
  
  iVar1 = *param_4;
  iVar2 = *param_2;
  if ((param_5 != 0) || (bVar3 = true, param_6 != 0)) {
    bVar3 = false;
  }
  if (!bVar3) {
    FUN_004ca040(param_3,(int)local_4b0,'\0',(byte)param_5);
  }
  sVar5 = FUN_00404b80(param_1,(undefined2 *)(iVar1 + iVar2));
  if (sVar5 < 1) {
    FUN_004f4560((byte *)s_GetFrameFromScore__Bad_frame_len_0051a738);
  }
  else {
    puVar8 = (undefined2 *)(iVar1 + iVar2) + 1;
    *param_4 = *param_4 + (int)sVar5;
    sVar5 = sVar5 + -2;
    while ((sVar5 != 0 && (sVar6 = FUN_00404b80(param_1,puVar8), -1 < sVar6))) {
      sVar7 = FUN_00404b80(param_1,puVar8 + 1);
      sVar5 = sVar5 - (sVar6 + 4);
      puVar8 = puVar8 + 2;
      puVar4 = (undefined1 *)(param_3 + sVar7);
      for (; 0 < sVar6; sVar6 = sVar6 + -2) {
        *puVar4 = *(undefined1 *)puVar8;
        puVar4[1] = *(undefined1 *)((int)puVar8 + 1);
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 2;
      }
    }
    if (!bVar3) {
      FUN_004ca040((int)local_4b0,param_3,'\x01',(byte)param_5);
    }
  }
  return;
}


