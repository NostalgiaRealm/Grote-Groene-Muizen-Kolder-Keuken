
/* ==== FUN_0047ff00 @ 0047ff00 ==== 
 * signature: undefined4 __stdcall FUN_0047ff00(HWND param_1, int param_2, int param_3, uint param_4)
 * body: 0047ff00-0047fffd;00480057-00480063
 */

undefined4 FUN_0047ff00(HWND param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  LRESULT LVar4;
  byte *pbVar5;
  int iVar6;
  short sVar7;
  ushort local_104;
  short local_102;
  undefined1 local_100 [256];
  
  if (param_2 == 0x110) {
    piVar3 = FUN_0047e5b0(DAT_00513c42);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    sVar7 = 1;
    pbVar5 = (byte *)((char *)(*piVar3 + 0xe) + (byte)(*(char *)(*piVar3 + 0xe) + 1));
    local_102 = 0;
    bVar1 = *pbVar5;
    while (bVar1 != 0) {
      bVar2 = *pbVar5;
      FUN_00435760(pbVar5,local_100);
      SendDlgItemMessageA(param_1,0x1005,0x180,0,(LPARAM)local_100);
      FUN_0047eb20(piVar3,sVar7,&local_104);
      if (local_104 != 0) {
        local_102 = sVar7;
      }
      sVar7 = sVar7 + 1;
      bVar1 = pbVar5[(byte)(bVar2 + 5)];
      pbVar5 = pbVar5 + (byte)(bVar2 + 5);
    }
    if (local_102 == 0) {
      local_102 = DAT_00513c40;
    }
    iVar6 = (int)local_102;
    SendDlgItemMessageA(param_1,0x1005,0x197,iVar6 - 1U,0);
    SendDlgItemMessageA(param_1,0x1005,0x186,iVar6 - 1U,0);
    SetFocus(param_1);
    return 0;
  }
  if (param_2 == 0x111) {
    if (param_3 != 1) {
      if (param_3 == 2) goto LAB_00480064;
      if (param_3 != 0x1005) {
        return 0;
      }
      if ((param_4 >> 0x10 & 2) == 0) {
        return 0;
      }
    }
    LVar4 = SendDlgItemMessageA(param_1,0x1005,0x188,0,0);
    EndDialog(param_1,(int)(short)LVar4);
  }
  else {
    if (param_2 != 0x112) {
      return 0;
    }
    if (param_3 != 0xf060) {
      return 0;
    }
LAB_00480064:
    EndDialog(param_1,-1);
  }
  return 0;
}


