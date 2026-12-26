
/* ==== FUN_00439340 @ 00439340 ==== 
 * signature: undefined __stdcall FUN_00439340(undefined4 * param_1, undefined4 param_2, byte * param_3)
 * body: 00439340-00439418
 */

void FUN_00439340(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *DAT_0051a670 + -0x152 + *(short *)(*(int *)*param_1 + 8 + (short)param_2 * 0x18) * 0x166;
  if (iVar1 != 0) {
    puVar3 = *(uint **)(iVar1 + 0x15c);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)FUN_0043ac00(*(int *)(**(int **)(iVar1 + 4) + 8) >> 2);
      *(uint **)(iVar1 + 0x15c) = puVar3;
      if (puVar3 == (uint *)0x0) {
        return;
      }
      *(undefined2 *)(iVar1 + 0x15a) = 0;
    }
    if (*param_3 == 0xff) {
      uVar4 = 0xffffffff;
      pbVar6 = param_3;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar6 != 0);
      sVar5 = ~uVar4 - 1;
    }
    else {
      sVar5 = (size_t)*param_3;
    }
    cVar2 = FUN_004149f0((int *)puVar3,param_3 + 1,sVar5,&local_4,&local_8);
    if (cVar2 == '\0') {
      FUN_00439940(puVar3,local_8,param_3 + 1,sVar5,(int)param_2._2_2_);
    }
    *(short *)(iVar1 + 0x15a) = param_2._2_2_;
  }
  return;
}


