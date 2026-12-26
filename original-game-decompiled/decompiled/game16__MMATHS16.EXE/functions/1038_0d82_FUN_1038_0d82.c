
/* ==== FUN_1038_0d82 @ 1038:0d82 ==== 
 * signature: undefined __stdcall16far FUN_1038_0d82(void)
 * body: 1038:0d82-1038:0e8a
 */

void __stdcall16far FUN_1038_0d82(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_1a [8];
  undefined4 local_12;
  undefined4 uStack_e;
  char local_9;
  int local_8;
  undefined4 *local_6;
  
  cVar2 = FUN_1010_0518(param_1);
  if (cVar2 == '\0') {
    local_12 = *param_1;
    uStack_e = ((undefined4 *)param_1)[1];
    do {
      local_9 = '\0';
      local_8 = 0;
      local_6 = *(undefined4 **)DAT_1610_2a34;
      if (0 < DAT_1610_2d6c) {
        do {
          cVar2 = FUN_1010_0b22(local_1a,unaff_SS,local_6,&local_12,unaff_SS);
          if (cVar2 == '\0') {
            local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6 + 2);
            local_8 = local_8 + 1;
          }
          else {
            FUN_1038_0cbc(&local_12,unaff_SS,local_6,&local_12,unaff_SS);
            if (local_8 < DAT_1610_2d6c + -1) {
              iVar4 = ((int *)DAT_1610_2a34)[1];
              iVar3 = *DAT_1610_2a34 + DAT_1610_2d6c * 8;
              *local_6 = *(undefined4 *)(iVar3 + -8);
              ((undefined4 *)local_6)[1] = *(undefined4 *)(iVar3 + -4);
            }
            DAT_1610_2d6c = DAT_1610_2d6c + -1;
            local_9 = '\x01';
          }
        } while (local_8 < DAT_1610_2d6c);
      }
    } while (local_9 != '\0');
    iVar4 = DAT_1610_2d6e;
    if (DAT_1610_2d6e <= DAT_1610_2d6c) {
      iVar4 = DAT_1610_2d6e + 0x5e;
      FUN_1078_0c6e(1,iVar4 * 8,0,DAT_1610_2a34);
      if (DAT_1610_143e != 0) {
        return;
      }
    }
    DAT_1610_2d6e = iVar4;
    uVar5 = (undefined2)((ulong)*(undefined4 *)DAT_1610_2a34 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)DAT_1610_2a34 + DAT_1610_2d6c * 8);
    *puVar1 = local_12;
    puVar1[1] = uStack_e;
    DAT_1610_2d6c = DAT_1610_2d6c + 1;
  }
  return;
}


