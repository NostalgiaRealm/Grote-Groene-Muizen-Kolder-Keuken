
/* ==== FUN_13e8_0ec4 @ 13e8:0ec4 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0ec4(void)
 * body: 13e8:0ec4-13e8:0eee;13e8:0ef0-13e8:0f1a;13e8:0f1c-13e8:0f60
 */

undefined4 __stdcall16far FUN_13e8_0ec4(long *param_1,undefined4 param_2)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_c [4];
  undefined2 local_8;
  int local_4;
  
  uVar5 = FUN_1010_0122(param_2);
  local_8 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar2 = (long *)param_1;
  if (*param_1 == 100) {
    if ((int)plVar2[1] == 0x24e && *(int *)((int)plVar2 + 6) == 0) {
      cVar1 = FUN_1040_0e20(local_c,unaff_SS,param_2);
      if (cVar1 != '\0') {
        uVar5 = FUN_1450_25b2((long *)CONCAT22(uVar4,plVar2 + 2),*(undefined4 *)((int)uVar5 + 0x14))
        ;
        local_4 = (int)((ulong)uVar5 >> 0x10);
        iVar3 = (int)uVar5;
        FUN_1040_0c48();
        goto LAB_13e8_0f43;
      }
      iVar3 = 2;
    }
    else {
      iVar3 = 0xbbc;
    }
  }
  else {
    iVar3 = 0xbbb;
  }
  local_4 = -0x7ffc;
LAB_13e8_0f43:
  if (local_4 != 0 || iVar3 != 0) {
    plVar2[2] = 0;
  }
  return CONCAT22(local_4,iVar3);
}


