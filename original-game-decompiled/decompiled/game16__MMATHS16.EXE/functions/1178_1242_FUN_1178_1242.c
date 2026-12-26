
/* ==== FUN_1178_1242 @ 1178:1242 ==== 
 * signature: undefined __stdcall16far FUN_1178_1242(void)
 * body: 1178:1242-1178:12cc
 */

long __stdcall16far
FUN_1178_1242(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_10 [4];
  uint local_c;
  undefined2 local_8;
  long local_6;
  
  local_c = 0;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  uVar5 = (undefined2)param_3;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  local_6 = FUN_1078_1e40(param_2,uVar5,uVar7,(int)param_4,uVar8);
  lVar1 = (ulong)local_c << 0x10;
  if (local_6 != -1) {
    lVar2 = FUN_1170_07a4(local_6,(int)param_4,uVar8);
    local_c = (uint)((ulong)lVar2 >> 0x10);
    uVar8 = (undefined2)lVar2;
    lVar1 = 0;
    if (lVar2 != 0) {
      uVar3 = FUN_1010_0446(local_10,unaff_SS,lVar2);
      local_8 = (undefined2)((ulong)uVar3 >> 0x10);
      uVar9 = 1;
      uVar6 = (undefined2)local_6;
      uVar4 = FUN_1068_0574(uVar8,local_c);
      FUN_10c0_0b14((int)uVar3,local_8,uVar4,uVar6,uVar5,uVar7,uVar9);
      FUN_1010_0474(local_10,unaff_SS,uVar8,local_c);
      lVar1 = CONCAT22(local_c,uVar8);
    }
  }
  return lVar1;
}


