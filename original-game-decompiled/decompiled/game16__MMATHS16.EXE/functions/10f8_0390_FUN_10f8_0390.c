
/* ==== FUN_10f8_0390 @ 10f8:0390 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0390(void)
 * body: 10f8:0390-10f8:03ba;10f8:03bc-10f8:0480
 */

undefined4 __stdcall16far
FUN_10f8_0390(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar5 = 0x1610;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = param_4;
  if ((*(byte *)&DAT_1610_0020 & 1) == 0) {
    local_6 = DEFWINDOWPROC(unaff_CS,param_1,(int)param_2,uVar4,param_3);
  }
  else {
    local_6 = DEFFRAMEPROC(unaff_CS,param_1,(int)param_2,uVar4,param_3,*(undefined2 *)&DAT_1610_2d16
                          );
  }
  if ((*(int *)0x59c != 0) && ((param_3 == 0x85 || (param_3 == 0x86)))) {
    uVar1 = GETWINDOWDC((uint *)&UINT_1610_1740,param_4,uVar1,uVar5);
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
    iVar3 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x21);
    local_c = (iVar2 + -0x10) / 2 + iVar3 + -1;
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x20);
    local_e = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
    local_e = (iVar2 + 2) * 2 + local_e;
    local_a = local_e + 0x10;
    local_8 = local_c + 0x10;
    if (*(int *)&DAT_1610_2d30 == 3) {
      uVar4 = 8;
      uVar5 = 0x33;
    }
    else {
      uVar4 = 0x46;
      uVar5 = 0x66;
    }
    FUN_1380_0c08(uVar4,uVar5,0,&local_e,unaff_SS,*(undefined2 *)0x59c,uVar1);
    RELEASEDC(0x1380,uVar1);
  }
  return local_6;
}


