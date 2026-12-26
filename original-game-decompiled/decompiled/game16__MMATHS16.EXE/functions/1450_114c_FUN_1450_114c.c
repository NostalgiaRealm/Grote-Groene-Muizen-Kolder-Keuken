
/* ==== FUN_1450_114c @ 1450:114c ==== 
 * signature: undefined __stdcall16far FUN_1450_114c(void)
 * body: 1450:114c-1450:1178;1450:117a-1450:11da;1450:11dc-1450:11f7
 */

undefined4 __stdcall16far FUN_1450_114c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 local_6;
  
  uVar4 = DAT_1610_2098;
  local_6 = 0;
  cVar1 = *(char *)((int)param_1 + 0x37);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      DAT_1610_29f0 = *(undefined4 *)((int)param_1 + 0x2a);
      uVar3 = *(undefined4 *)((int)param_1 + 0x2e);
      iVar2 = *(int *)((int)param_1 + 0x30);
      *(undefined4 *)0x9152 = uVar3;
      iVar5 = (int)uVar3;
      if (iVar2 != 0 || iVar5 != 0) {
        *(undefined4 *)0x913e = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)0x9142 = *(undefined4 *)(iVar5 + 0x14);
      }
      DAT_1610_2a20 = (undefined4 *)*(long *)((int)param_1 + 0x32);
      if (DAT_1610_2a20 == (undefined4 *)0x0) {
        DAT_1610_29f8 = 0;
      }
      else {
        DAT_1610_29f8 = *DAT_1610_2a20;
      }
    }
    else if (cVar1 == '\x02') {
      FUN_1600_27f4(*(undefined4 *)((int)DAT_1610_29f0 + 0x6a),(int)param_1,param_1._2_2_);
    }
    else {
      local_6 = 0x80040014;
    }
  }
  return local_6;
}


