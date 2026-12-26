
/* ==== FUN_00476370 @ 00476370 ==== 
 * signature: undefined __stdcall FUN_00476370(short param_1)
 * body: 00476370-0047642b
 */

void FUN_00476370(short param_1)

{
  short *psVar1;
  int iVar2;
  short local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = 1;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_1a = (undefined2)*DAT_0051435c;
  uStack_18 = (undefined2)((uint)*DAT_0051435c >> 0x10);
  local_16 = -param_1;
  local_14 = CONCAT22(local_14._2_2_,0xffff);
  FUN_00475da0(0);
  local_14 = CONCAT22(DAT_00514014,(undefined2)local_14);
  iVar2 = *(int *)(DAT_005145c4 + 6);
  if ((((iVar2 != 0) && (psVar1 = (short *)(iVar2 + 6), *psVar1 == 1)) &&
      (*(short *)(iVar2 + 0x12) == -1)) && (*(short *)(iVar2 + 0x10) == -4)) {
    local_10 = *(undefined4 *)psVar1;
    local_c = *(undefined4 *)(iVar2 + 10);
    local_8 = *(undefined4 *)(iVar2 + 0xe);
    local_4 = *(undefined4 *)(iVar2 + 0x12);
    *(uint *)psVar1 = CONCAT22(uStack_1e,local_20);
    *(uint *)(iVar2 + 10) = CONCAT22(uStack_1a,uStack_1c);
    *(uint *)(iVar2 + 0xe) = CONCAT22(local_16,uStack_18);
    *(undefined4 *)(iVar2 + 0x12) = local_14;
    FUN_0045ccb0((short *)&local_10);
    return;
  }
  FUN_0045ccb0(&local_20);
  return;
}


