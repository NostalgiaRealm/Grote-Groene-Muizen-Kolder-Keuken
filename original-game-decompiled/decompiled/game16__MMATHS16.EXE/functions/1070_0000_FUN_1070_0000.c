
/* ==== FUN_1070_0000 @ 1070:0000 ==== 
 * signature: undefined __stdcall16far FUN_1070_0000(void)
 * body: 1070:0000-1070:001b;1070:005e-1070:00a6;1070:00a8-1070:00c6;1070:00c8-1070:00e8;1070:00ea-1070:0120;1070:0122-1070:013c;1070:013e-1070:0158;1070:015a-1070:0174;1070:0176-1070:0190;1070:0192-1070:01e4;1070:01e6-1070:0268;1070:026a-1070:029e;1070:02a0-1070:02b8;1070:02ba-1070:02be;1070:02c0-1070:02d8;1070:02da-1070:02f2;1070:02f4-1070:030c;1070:030e-1070:0320
 */

ulong __stdcall16far FUN_1070_0000(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  ulong local_6;
  
                    /* Segment:    15
                       Offset:     000cf400
                       Length:     078c
                       Min Alloc:  078d
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  switch(param_2) {
  case 1:
    local_6 = (ulong)*(uint *)&DAT_1610_0194;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_0194 = (undefined2)param_1;
    }
    break;
  case 2:
    local_6 = (ulong)*(uint *)&DAT_1610_08de;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_08de = (undefined2)param_1;
    }
    break;
  case 3:
    uVar3 = 2;
    goto LAB_1070_0098;
  case 4:
    uVar3 = 3;
LAB_1070_0098:
    iVar1 = GETSYSTEMMETRICS(0x1070,uVar3,0x1610);
    local_6 = (ulong)iVar1;
    break;
  case 5:
    local_6 = (ulong)*(int *)0x1be;
    if (param_3 == 1) {
      *(undefined2 *)0x1be = (undefined2)param_1;
    }
    break;
  case 6:
    local_6 = (ulong)*(int *)&DAT_1610_01c2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_01c2 = (undefined2)param_1;
      *(undefined2 *)&DAT_1610_01c4 = 0xffff;
    }
    break;
  case 7:
    local_6 = (ulong)*(uint *)0x1c6;
    if (param_3 == 1) {
      *(undefined2 *)0x1c6 = (undefined2)param_1;
    }
    break;
  case 8:
    local_6 = (ulong)*(int *)&DAT_1610_01c8;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_01c8 = (undefined2)param_1;
    }
    break;
  case 9:
    local_6 = *(ulong *)&DAT_1610_01ca;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1610_01ca = param_1;
    }
    break;
  case 10:
    local_6 = *(ulong *)&DAT_1610_01ce;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1610_01ce = param_1;
    }
    break;
  case 0xb:
    local_6 = *(ulong *)0x1d2;
    if (param_3 == 1) {
      *(undefined4 *)0x1d2 = param_1;
    }
    break;
  case 0xc:
    local_6 = (ulong)*(int *)0x1d6;
    if (param_3 == 1) {
      *(undefined2 *)0x1d6 = (undefined2)param_1;
    }
    break;
  case 0xd:
    local_6 = (ulong)*(uint *)&DAT_1610_01d8;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_01d8 = (undefined2)param_1;
    }
    break;
  case 0xe:
    local_6 = (ulong)*(uint *)&DAT_1610_079c;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_079c = (undefined2)param_1;
    }
    break;
  case 0xf:
    local_6 = *(ulong *)&DAT_1610_04f6;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1610_04f6 = param_1;
    }
    break;
  case 0x10:
    local_6 = (ulong)*(uint *)&DAT_1610_08c2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_08c2 = (undefined2)param_1;
    }
    break;
  case 0x11:
    local_6 = (ulong)*(uint *)&DAT_1610_0792;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_0792 = (undefined2)param_1;
    }
    break;
  default:
    local_6 = 0;
    break;
  case 0x13:
    local_6 = (ulong)*(uint *)&DAT_1610_0660;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_0660 = (undefined2)param_1;
    }
    break;
  case 0x14:
    local_6 = (ulong)*(uint *)0x830;
    if (param_3 == 1) {
      *(undefined2 *)0x830 = (undefined2)param_1;
    }
    break;
  case 0x15:
    uVar2 = *(uint *)&DAT_1610_2d46;
    goto LAB_1070_0259;
  case 0x16:
    uVar2 = *(uint *)&DAT_1610_064e;
    goto LAB_1070_0259;
  case 0x17:
    local_6 = (ulong)*(uint *)0x7a8;
    if (param_3 == 1) {
      *(undefined2 *)0x7a8 = (undefined2)param_1;
    }
    break;
  case 0x18:
    local_6 = (ulong)*(uint *)&DAT_1610_04c2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_04c2 = (undefined2)param_1;
    }
    break;
  case 0x1a:
    local_6 = (ulong)*(uint *)&DAT_1610_00c2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_00c2 = (undefined2)param_1;
    }
    break;
  case 0x1b:
    uVar2 = *(uint *)&DAT_1610_01da;
LAB_1070_0259:
    local_6 = (ulong)uVar2;
    break;
  case 0x1c:
    local_6 = (ulong)*(uint *)&DAT_1610_0118;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_0118 = (undefined2)param_1;
    }
    break;
  case 0x1e:
    local_6 = (ulong)*(uint *)&DAT_1610_00d2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1610_00d2 = (undefined2)param_1;
    }
    break;
  case 0x1f:
    local_6 = (ulong)*(uint *)0x1dc;
    if (param_3 == 1) {
      *(undefined2 *)0x1dc = (undefined2)param_1;
    }
  }
  return local_6;
}


