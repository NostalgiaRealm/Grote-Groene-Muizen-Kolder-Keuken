
/* ==== FUN_1428_0394 @ 1428:0394 ==== 
 * signature: undefined __stdcall16far FUN_1428_0394(void)
 * body: 1428:0394-1428:040c;1428:040e-1428:043e;1428:0440-1428:04a8
 */

/* WARNING: Removing unreachable block (ram,0x14280436) */

int __stdcall16far FUN_1428_0394(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  uint in_stack_00000012;
  int in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined2 in_stack_00000018;
  undefined4 local_112;
  undefined1 local_10e [263];
  char local_7;
  undefined4 local_6;
  
  local_112 = CONCAT22(in_stack_00000018,in_stack_00000016);
  FUN_10c8_023e(local_10e,unaff_SS,in_stack_00000016,in_stack_00000018);
  local_7 = '\0';
  local_6 = 0;
  uVar4 = FUN_11c0_0118(local_112);
  *(int *)param_2 = (int)uVar4;
  *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar4 >> 0x10);
  cVar1 = FUN_10c8_0298(local_112);
  if (cVar1 != '\0') {
    local_6 = FUN_1398_054c(*param_2);
    cVar1 = FUN_1398_0426(*param_2);
    if (cVar1 != '\0') {
      iVar3 = -0x2d;
      goto LAB_1428_0486;
    }
    local_7 = '\x01';
  }
  lVar5 = FUN_1398_0508(*param_2);
  bVar2 = (byte)(in_stack_00000012 - (uint)local_6 >> 8);
  if (CONCAT22(((in_stack_00000014 - local_6._2_2_) - (uint)(in_stack_00000012 < (uint)local_6)) +
               (uint)(0xf7 < bVar2),CONCAT11(bVar2 + 8,(char)(in_stack_00000012 - (uint)local_6))) <
      lVar5) {
    if (((local_7 == '\0') || (iVar3 = FUN_1398_03e8(*param_2), iVar3 == 0)) &&
       (iVar3 = FUN_1398_033c(*param_2), iVar3 == 0)) {
      FUN_11c0_06e0(3,*param_2);
      iVar3 = FUN_11c0_018c(*param_2);
    }
  }
  else {
    iVar3 = -0x22;
  }
LAB_1428_0486:
  if (iVar3 != 0) {
    FUN_11c0_002e(*param_2);
    *param_2 = 0;
  }
  return iVar3;
}


