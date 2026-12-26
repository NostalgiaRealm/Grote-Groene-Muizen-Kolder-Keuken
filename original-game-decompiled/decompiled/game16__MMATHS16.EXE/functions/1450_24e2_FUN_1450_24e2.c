
/* ==== FUN_1450_24e2 @ 1450:24e2 ==== 
 * signature: undefined __stdcall16far FUN_1450_24e2(void)
 * body: 1450:24e2-1450:259c;1450:259e-1450:25b0
 */

undefined4 __stdcall16far FUN_1450_24e2(long *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int iVar5;
  undefined1 local_1e [16];
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  local_e = 0;
  if ((param_2 == 0) && (param_3 == 0)) {
    uVar2 = 0xbbe;
    local_4 = 0x8004;
  }
  else {
    iVar5 = param_2;
    local_e = GLOBALLOCK();
    uVar4 = 0x1418;
    iVar1 = FUN_1418_1c4e(&local_a,unaff_SS,local_1e,unaff_SS,&local_e,unaff_SS);
    if (iVar1 == 0) {
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      *(undefined2 *)((int)(long *)param_1 + 2) = 0;
      *(undefined2 *)param_1 = 0;
      uVar4 = 0x1418;
      iVar1 = FUN_1418_1e00((long *)param_1,uVar3,local_a,local_1e,unaff_SS);
      if ((iVar1 == 0) && (*param_1 != 0)) {
        uVar4 = 0x1088;
        FUN_1088_057a(local_a,CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                                       (int)*(undefined4 *)*param_1 + 0x4e),local_e);
      }
      else {
        uVar2 = 2;
        local_4 = 0x8004;
        if (*param_1 != 0) {
          uVar4 = 0x1130;
          FUN_1130_0c7c(*param_1);
        }
      }
    }
    else {
      uVar2 = 0xbbe;
      local_4 = 0x8004;
    }
    GLOBALUNLOCK(uVar4,param_2,iVar5);
  }
  return CONCAT22(local_4,uVar2);
}


