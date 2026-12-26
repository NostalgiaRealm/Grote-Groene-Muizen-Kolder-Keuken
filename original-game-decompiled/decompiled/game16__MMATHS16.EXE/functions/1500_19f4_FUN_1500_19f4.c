
/* ==== FUN_1500_19f4 @ 1500:19f4 ==== 
 * signature: undefined __stdcall16far FUN_1500_19f4(void)
 * body: 1500:19f4-1500:1a1c;1500:1a1e-1500:1b3c
 */

void __stdcall16far
FUN_1500_19f4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5,int *param_6)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  long local_a;
  ulong local_6;
  
  cVar2 = FUN_10b8_0878();
  if (cVar2 == '\0') {
    FUN_1260_036c(param_3,0x109,0x9492,0x1608);
    FUN_15a8_05aa(param_5,param_4,0x9493,0x1608);
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_6 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_6;
    local_6 = *(ulong *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    local_a = 0;
    iVar1 = local_e;
    if ((-1 < iVar4) &&
       ((uVar3 = local_6, 0 < iVar4 || (uVar3 = local_6 & 0xffff, (int)local_6 != 0)))) {
      local_c = 0;
      local_14 = (int)uVar3;
      local_10 = iVar4 + -1 + (uint)(local_14 != 0);
      local_12 = iVar4;
      local_e = local_14;
      do {
        do {
          local_1c = *(undefined4 *)(*param_6 + local_c + 0x14);
          uStack_18 = *(undefined4 *)(*param_6 + local_c + 0x18);
          FUN_1500_6878(param_4,param_5,&local_1c,unaff_SS);
          if (local_6 - local_a != 1) {
            FUN_1260_036c(param_2,0x109,0x16089492);
            FUN_15a8_05aa(param_5,param_4,0x16089493);
          }
          local_c = local_c + 8;
          local_a = local_a + 1;
          local_e = local_e + -1;
        } while (local_e != 0);
        local_10 = local_10 + -1;
        iVar1 = 0;
      } while (-1 < local_10);
    }
    local_e = iVar1;
    FUN_1260_036c(param_1,0x109,0x16089492);
  }
  else {
    FUN_1260_036c(0x109002c,0x9492,0x1608);
  }
  FUN_15a8_05aa(param_5,param_4,0x16089493);
  return;
}


