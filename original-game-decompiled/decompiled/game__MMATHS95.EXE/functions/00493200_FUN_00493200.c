
/* ==== FUN_00493200 @ 00493200 ==== 
 * signature: undefined __stdcall FUN_00493200(int * param_1, undefined1 param_2)
 * body: 00493200-0049331c
 */

void FUN_00493200(int *param_1,undefined1 param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar6;
  short local_8;
  short local_6;
  short local_4;
  short sStack_2;
  int iVar5;
  
  sVar4 = -2;
  iVar5 = *param_1;
  sVar3 = *(short *)(iVar5 + 0x20);
  sVar1 = *(short *)(iVar5 + 0x22);
  switch(param_2) {
  case 0x1c:
    if (DAT_0051bbd8 == 0) {
      uVar6 = (int)sVar3 - 1;
      if ((int)uVar6 < 1) {
        uVar6 = 0;
      }
    }
    else {
      uVar2 = FUN_004f2f50(param_1,sVar3);
      uVar6 = (uint)uVar2;
    }
    FUN_004193c0((int)(short)uVar6,(int)(short)uVar6,param_1);
    return;
  case 0x1d:
    if (DAT_0051bbd8 == 0) {
      sVar3 = *(short *)(iVar5 + 0x3c);
      if (sVar1 + 1 <= (int)sVar3) {
        sVar3 = (short)(sVar1 + 1);
      }
    }
    else {
      iVar5 = FUN_004f2ff0(param_1,sVar1);
      sVar3 = (short)iVar5;
    }
    FUN_004193c0((int)sVar3,(int)sVar3,param_1);
    return;
  case 0x1e:
    goto switchD_0049322a_caseD_1e;
  case 0x1f:
    sVar4 = 2;
    sVar3 = sVar1;
switchD_0049322a_caseD_1e:
    FUN_00417310(param_1,1);
    FUN_00417100(param_1,1,(undefined1 *)0x0);
    FUN_00492f80(param_1,sVar3,&sStack_2,&local_4,&local_6,&local_8);
    if (0 < sVar4) {
      sVar4 = local_8 + sVar4;
    }
    local_4 = local_4 + sVar4;
    uVar6 = FUN_00492d80(param_1,sStack_2,local_4);
    FUN_00417100(param_1,0,(undefined1 *)0x0);
    FUN_00417310(param_1,0);
    FUN_004193c0((int)(short)uVar6,(int)(short)uVar6,param_1);
    return;
  default:
    return;
  }
}


