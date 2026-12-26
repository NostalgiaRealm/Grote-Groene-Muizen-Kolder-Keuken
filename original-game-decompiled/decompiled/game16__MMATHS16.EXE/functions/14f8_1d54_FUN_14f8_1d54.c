
/* ==== FUN_14f8_1d54 @ 14f8:1d54 ==== 
 * signature: undefined __stdcall16far FUN_14f8_1d54(void)
 * body: 14f8:1d54-14f8:1e5c;14f8:1e5e-14f8:1e9a
 */

void __stdcall16far FUN_14f8_1d54(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  long local_e;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  local_16 = (undefined4 *)CONCAT22(DAT_1610_2118,(undefined4 *)0x86f2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x86f2 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x86f2;
  local_6 = *(undefined4 *)(iVar2 + 8);
  local_a = *(undefined2 *)(iVar2 + 0x16);
  cVar1 = FUN_11d0_11ec(*local_16);
  if (cVar1 == '\0') {
    while (*(int *)0x86f0 == 0) {
      FUN_11d0_12ec(&local_8,unaff_SS,&local_12,unaff_SS);
      cVar1 = FUN_14f8_1d30(local_8,param_2);
      if (cVar1 == '\0') {
        if (param_2 == 0x3b) {
          if ((0x3e < local_8) && (!SBORROW2(local_8,0x3f))) {
            if ((local_8 == 0x40 || local_8 + -0x3f < 1) || (local_8 == 0x8d)) break;
            if (local_8 == 0xde) {
              uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x86f8 >> 0x10);
              iVar2 = (int)*(undefined4 *)*(undefined4 *)0x86f8;
              uVar3 = FUN_14f8_1652(1,*(undefined2 *)(iVar2 + 0x3c),*(undefined4 *)0x870c);
              *(undefined2 *)(iVar2 + 0x3c) = uVar3;
            }
          }
        }
        else {
          FUN_1058_0a96(local_12,local_e);
        }
      }
      else {
        FUN_11d0_12d0(&local_12,unaff_SS);
        if ((local_12 != 8) || (local_e < 0x2b)) {
          FUN_14f8_2bfa();
          FUN_1058_0a96(local_12,local_e);
          return;
        }
        uVar3 = FUN_1158_12c8();
        FUN_14f8_17c8(param_1,uVar3);
        param_1 = param_1 + 1;
      }
      FUN_11d0_1206(*local_16);
      cVar1 = FUN_11d0_11ec(*local_16);
      if (cVar1 != '\0') break;
    }
  }
  FUN_14f8_293c(local_6,*local_16);
  *(undefined2 *)((int)*local_16 + 0x16) = local_a;
  return;
}


