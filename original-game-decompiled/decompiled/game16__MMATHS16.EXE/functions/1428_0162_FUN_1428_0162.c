
/* ==== FUN_1428_0162 @ 1428:0162 ==== 
 * signature: undefined __stdcall16far FUN_1428_0162(void)
 * body: 1428:0162-1428:01aa;1428:01ac-1428:02f9
 */

void __stdcall16far FUN_1428_0162(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  *(undefined4 *)((int)param_1 + 4) = DAT_1608_913e;
  *(undefined4 *)((int)param_1 + 8) = DAT_1608_9142;
  *(undefined4 *)((int)param_1 + 0x1e) = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0x22) = *(undefined4 *)((int)param_1 + 8);
  local_4 = 1;
  if (*(int *)((int)param_1 + 0x40) == 0xd) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
    if (*(int *)((int)param_1 + 0x40) == 0xe) {
      iVar2 = 4;
    }
  }
  *(int *)((int)param_1 + 0x28) =
       (*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) / iVar2;
  *(int *)((int)param_1 + 0x26) =
       (*(int *)((int)param_1 + 0x22) - *(int *)((int)param_1 + 0x1e)) / iVar2;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = *(undefined4 *)((int)param_1 + 0x26);
  iVar2 = *(int *)((int)param_1 + 0x40);
  if (iVar2 == 0xc) {
    if (*(char *)((int)param_1 + 0x42) != '\0') goto LAB_1428_02d7;
  }
  else if ((iVar2 != 0xd) && (iVar2 != 0xe)) goto LAB_1428_02d7;
  uVar1 = FUN_1428_0114((int)param_1 + 0x34,param_1._2_2_,0x12,
                        *(int *)((int)param_1 + 0x12) - *(int *)((int)param_1 + 0xe),
                        *(undefined2 *)((int)param_1 + 0x28));
  *(undefined2 *)((int)param_1 + 0x2e) = uVar1;
  uVar1 = FUN_1428_0114((int)param_1 + 0x32,param_1._2_2_,0x12,
                        *(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc),
                        *(undefined2 *)((int)param_1 + 0x26));
  *(undefined2 *)((int)param_1 + 0x30) = uVar1;
  local_c = *(undefined4 *)((int)param_1 + 0xc);
  local_8 = *(undefined4 *)((int)param_1 + 0x10);
  FUN_1068_016e(0x120012,&local_c,unaff_SS);
  if (*(char *)((int)param_1 + 0x44) != '\0') {
    *(undefined2 *)((int)param_1 + 0x2e) = 1;
    *(undefined2 *)((int)param_1 + 0x34) = 0x12;
  }
  if (*(int *)((int)param_1 + 0x2e) == 0) {
    *(undefined2 *)((int)param_1 + 0x2e) = 1;
    *(undefined2 *)((int)param_1 + 0x20) = local_c._2_2_;
    *(undefined2 *)((int)param_1 + 0x24) = local_8._2_2_;
  }
  if (*(int *)((int)param_1 + 0x30) == 0) {
    *(undefined2 *)((int)param_1 + 0x30) = 1;
    *(undefined2 *)((int)param_1 + 0x1e) = (undefined2)local_c;
    *(undefined2 *)((int)param_1 + 0x22) = (undefined2)local_8;
  }
  FUN_1018_00f6(*(undefined4 *)((int)param_1 + 0x32),CONCAT22(param_1._2_2_,(int)param_1 + 0x1e));
LAB_1428_02d7:
  *(int *)((int)param_1 + 2) = *(int *)((int)param_1 + 0x2e) * *(int *)((int)param_1 + 0x30);
  *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0x1e);
  *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)((int)param_1 + 0x22);
  return;
}


