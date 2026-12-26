
/* ==== FUN_13a0_0de8 @ 13a0:0de8 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0de8(void)
 * body: 13a0:0de8-13a0:0e16;13a0:0e18-13a0:0e2e;13a0:0e30-13a0:0e63;13a0:0e70-13a0:0e74;13a0:0e76-13a0:0e7a;13a0:0e7c-13a0:0e80;13a0:0e82-13a0:0e86;13a0:0e88-13a0:0e8c;13a0:0e8e-13a0:0f1a
 */

undefined4 __stdcall16far FUN_13a0_0de8(long *param_1,undefined4 param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined1 *local_10;
  undefined2 local_8;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  local_14 = FUN_1010_0122(param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (*param_1 != 0x241) {
    local_8 = 0xbbb;
    goto LAB_13a0_0f09;
  }
  if ((int)plVar3[1] != 0x24b || *(int *)((int)plVar3 + 6) != 0) {
    local_8 = 0xbbc;
    goto LAB_13a0_0f09;
  }
  lVar1 = plVar3[2];
  _local_10 = (undefined1 *)0x0;
  if (*(int *)((int)plVar3 + 0xe) != 0) goto switchD_13a0_0e5f_default;
  switch((int)plVar3[3]) {
  case 0:
    uVar4 = 5;
    break;
  case 1:
    uVar4 = 3;
    break;
  case 2:
    uVar4 = 1;
    break;
  case 3:
    uVar4 = 2;
    break;
  case 4:
    local_8 = 2000;
    goto LAB_13a0_0f09;
  case 5:
    cVar2 = FUN_13a0_0d6a(local_1c,unaff_SS,plVar3[4]);
    if (cVar2 != '\0') {
      uVar4 = 4;
      _local_10 = (undefined1 *)CONCAT22(unaff_SS,local_1c);
      break;
    }
  default:
    goto switchD_13a0_0e5f_default;
  }
  if (lVar1 == 0) {
switchD_13a0_0e5f_default:
    local_8 = 1;
  }
  else {
    if (lVar1 != 0) {
      FUN_1498_0d42(_local_10,uVar4,DAT_1610_0ca4,0x30000,lVar1,param_2);
      if (DAT_1610_2d6a == 0) {
        *(byte *)((int)local_14 + 0xd) = *(byte *)((int)local_14 + 0xd) | 8;
        FUN_1220_0868();
        FUN_11e0_03f6(param_2);
        local_8 = 0;
        goto LAB_13a0_0f11;
      }
    }
    local_8 = 2;
  }
LAB_13a0_0f09:
  uStack_6 = 0x8004;
LAB_13a0_0f11:
  return CONCAT22(uStack_6,local_8);
}


