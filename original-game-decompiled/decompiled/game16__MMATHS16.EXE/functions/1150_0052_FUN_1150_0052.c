
/* ==== FUN_1150_0052 @ 1150:0052 ==== 
 * signature: undefined __stdcall16far FUN_1150_0052(void)
 * body: 1150:0052-1150:0094;1150:0096-1150:00e6;1150:00e8-1150:00fc;1150:00fe-1150:0180;1150:0182-1150:01b8;1150:01ba-1150:01cf
 */

undefined4 * __stdcall16far
FUN_1150_0052(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *local_14;
  int local_10;
  int local_e;
  undefined2 uStack_c;
  long local_a;
  long local_6;
  
  local_14 = (undefined4 *)0x0;
  uVar4 = (undefined2)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  uStack_c = (undefined2)((ulong)*param_4 >> 0x10);
  iVar2 = (int)*param_4;
  local_a = FUN_1080_0bb6(*(undefined4 *)(iVar2 + 4),(int)param_3,uVar3,uVar4,uVar5);
  if (local_a == -1) {
    DAT_1610_2d6a = 0x10;
  }
  else {
    _local_e = CONCAT22(uStack_c,iVar2);
    local_6 = FUN_1080_0cde(local_a,uVar4,uVar5);
    if (local_6 != 0) {
      if (param_1 == 2) {
        local_14 = (undefined4 *)FUN_1068_082c(1,local_6);
      }
      else {
        local_14 = (undefined4 *)FUN_1078_14be(local_6);
      }
      if (local_14 == (undefined4 *)0x0) {
        DAT_1610_2d6a = DAT_1610_143e;
      }
      else {
        if (param_1 == 2) {
          FUN_1010_0446(&local_10,unaff_SS,local_14);
        }
        else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1610_0010) {
          cVar1 = FUN_1128_0000(local_14);
          local_10 = (int)cVar1;
        }
        DAT_1610_2d6a = FUN_1080_0c26((int)local_a,(int)((ulong)local_a >> 0x10),uVar4,uVar5);
        if (DAT_1610_2d6a == 0) {
          DAT_1610_2d6a =
               FUN_1078_1d74(local_6,(int)*local_14,(int)((ulong)*local_14 >> 0x10),uVar4,uVar5);
          FUN_1080_0caa(uVar4,uVar5);
          if (DAT_1610_2d6a == 0) {
            FUN_10c0_0b14(*local_14,local_6,*(undefined2 *)((int)_local_e + 4),(int)param_3,uVar3,1)
            ;
          }
        }
        uVar3 = (undefined2)((ulong)local_14 >> 0x10);
        if (param_1 == 2) {
          FUN_1010_0474(&local_10,unaff_SS,(undefined4 *)local_14,uVar3);
        }
        else if (unaff_SS != 0 || &local_10 != (int *)0x0) {
          FUN_1128_0050(CONCAT11((char)((uint)&local_10 >> 8),(undefined1)local_10),
                        (undefined4 *)local_14,uVar3);
        }
        if ((DAT_1610_2d6a != 0) && (local_14 != (undefined4 *)0x0)) {
          if (param_1 == 2) {
            FUN_1068_0546(1,&local_14,unaff_SS);
          }
          else {
            FUN_10c0_10be(&local_14,unaff_SS);
          }
        }
      }
    }
  }
  return local_14;
}


