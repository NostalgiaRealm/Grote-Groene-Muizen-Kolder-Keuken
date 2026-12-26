
/* ==== FUN_1500_187e @ 1500:187e ==== 
 * signature: undefined __stdcall16far FUN_1500_187e(void)
 * body: 1500:187e-1500:19c9
 */

void __stdcall16far FUN_1500_187e(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  cVar3 = FUN_10b8_0878();
  if (cVar3 == '\0') {
    local_14 = *(long *)((int)*(undefined4 *)param_2 + 8);
    local_18 = (undefined4 *)FUN_1158_0000(local_14,0x1c0008);
    if (local_18 != (undefined4 *)0x0) {
      local_8 = 0;
      if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
        local_4 = 0;
        local_10 = local_14;
        local_a = (int)local_14;
        local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
        do {
          do {
            local_20 = *(undefined4 *)(*param_2 + local_4 + 0x14);
            local_1c = *(undefined4 *)(*param_2 + local_4 + 0x18);
            cVar3 = FUN_1500_3834(&local_20,unaff_SS);
            if (cVar3 == '\0') {
              cVar3 = FUN_1500_627c(&local_20,unaff_SS);
              if (cVar3 != '\0') {
                FUN_1500_4f2a(&local_20,unaff_SS,local_1c);
              }
            }
            else {
              FUN_1500_19ca(&local_20,unaff_SS,local_1c);
            }
            FUN_1068_04e0(&local_20,unaff_SS);
            uVar4 = (undefined2)((ulong)*local_18 >> 0x10);
            iVar1 = (int)*local_18 + local_4;
            *(undefined4 *)(iVar1 + 0x14) = local_20;
            *(undefined4 *)(iVar1 + 0x18) = local_1c;
            local_4 = local_4 + 8;
            local_a = local_a + -1;
          } while (local_a != 0);
          local_c = local_c + -1;
        } while (-1 < local_c);
      }
      puVar2 = (undefined4 *)*local_18;
      uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
      ((undefined4 *)puVar2)[1] = 0;
      *puVar2 = **(undefined4 **)param_2;
      ((undefined4 *)puVar2)[2] = local_14;
      *param_1 = 6;
      ((undefined4 *)param_1)[1] = local_18;
      return;
    }
  }
  FUN_1500_64f4();
  return;
}


