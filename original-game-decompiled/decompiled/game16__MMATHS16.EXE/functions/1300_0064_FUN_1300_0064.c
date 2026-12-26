
/* ==== FUN_1300_0064 @ 1300:0064 ==== 
 * signature: undefined __stdcall16far FUN_1300_0064(void)
 * body: 1300:0064-1300:00d6;1300:00d8-1300:011a;1300:011c-1300:01ae;1300:01b0-1300:01f2;1300:01f4-1300:0204
 */

undefined2 __stdcall16far FUN_1300_0064(int *param_1,int *param_2,undefined2 param_3,long param_4)

{
  uint uVar1;
  undefined2 uVar2;
  ulong uVar3;
  int iVar4;
  undefined2 unaff_SS;
  code *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 local_1e [8];
  undefined1 local_16 [4];
  long local_12;
  undefined4 local_e;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = 0x1610;
  *param_1 = 0;
  local_8 = 0;
  iVar6 = (int)param_4;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  uVar1 = FUN_1010_0592(iVar6,uVar2);
  uVar3 = (ulong)uVar1;
  if (*param_2 == 3) {
    local_6 = GETFOCUS(0x1010,uVar7);
    local_4._1_1_ = (char)param_2[1];
    uVar3 = (ulong)CONCAT11((char)((uint)local_6 >> 8),local_4._1_1_);
    iVar4 = -1;
    if ((local_4._1_1_ == '\r') || (local_4._1_1_ == '\x03')) {
      pcVar5 = (code *)GETWINDOWLONG();
      uVar3 = (ulong)pcVar5 & 0xffff;
      if (pcVar5 == FUN_1300_1864) {
        uVar1 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
        uVar3 = (ulong)uVar1;
        if (((uVar1 & 4) != 0) && (local_4._1_1_ == '\r')) {
          iVar4 = -1;
          goto LAB_1300_0129;
        }
      }
      iVar4 = 1;
      if (*(int *)(iVar6 + 0xa6) == 0) {
        if (*(int *)(iVar6 + 0xa8) != 0) {
LAB_1300_0124:
          iVar4 = *(int *)(iVar6 + 0xa8);
        }
      }
      else {
        iVar4 = *(int *)(iVar6 + 0xa6);
      }
    }
    else if (local_4._1_1_ == '\x1b') {
      iVar4 = 2;
      uVar1 = FUN_1300_003a();
      uVar3 = (ulong)uVar1;
      if (uVar1 == 0) {
        if (*(int *)(iVar6 + 0xa8) != 0) goto LAB_1300_0124;
        iVar4 = 1;
      }
    }
LAB_1300_0129:
    if (iVar4 < 1) goto LAB_1300_01fb;
    local_4 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x10);
    uVar1 = FUN_1300_003a(iVar4,param_4);
    uVar3 = (ulong)uVar1;
    if (uVar1 == 0) goto LAB_1300_01fb;
    uVar2 = GETDLGITEM((uint *)&UINT_1610_1740,iVar4);
    uVar1 = ISWINDOWENABLED((uint *)&UINT_1610_1740,uVar2);
    uVar3 = (ulong)uVar1;
    if (uVar1 == 0) goto LAB_1300_01fb;
    FUN_1248_0136(local_1e,unaff_SS,&local_e,unaff_SS,local_a,unaff_SS,iVar4,param_4);
    FUN_12f8_0c70(1,local_e);
    FUN_1600_1820(local_16,unaff_SS,6);
    uVar1 = FUN_12f8_0c70(0,local_e);
    uVar3 = (ulong)uVar1;
    *param_1 = iVar4;
  }
  else {
    if (*param_2 != 1) goto LAB_1300_01fb;
    iVar4 = FUN_1380_04ae();
    if ((local_12 != param_4) || (iVar4 != 3)) {
      uVar1 = FUN_1600_18ba(1);
      uVar3 = (ulong)uVar1;
      goto LAB_1300_01fb;
    }
    uVar1 = FUN_1300_003a(0xffff,iVar6,uVar2);
    uVar3 = (ulong)uVar1;
    if (uVar1 != 0) goto LAB_1300_01fb;
    *param_1 = 1;
  }
  local_8 = 1;
LAB_1300_01fb:
  return (int)CONCAT31((int3)(uVar3 >> 8),(undefined1)local_8);
}


