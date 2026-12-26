
/* ==== FUN_11b8_04b4 @ 11b8:04b4 ==== 
 * signature: undefined __stdcall16far FUN_11b8_04b4(void)
 * body: 11b8:04b4-11b8:05bc
 */

int __stdcall16far FUN_11b8_04b4(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uStack_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  do {
    local_c = 0;
    iVar4 = 1;
    uStack_e = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
    iVar3 = (int)*(undefined4 *)*param_1;
    if (0 < *(int *)(iVar3 + 8)) {
      local_8 = 0x18;
      do {
        local_a = 0;
        if (*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + local_8 + 0x10) != '\0') {
          iVar2 = *(int *)(iVar3 + local_8 + 8) * 0x166 + *DAT_1610_0cc8;
          iVar3 = ((int *)DAT_1610_0cc8)[1];
          _local_6 = CONCAT22(iVar3,iVar2 + -0x152);
          if ((*(char *)(iVar2 + 0x12) != '\0') && (*(long *)(iVar2 + -0x146) == 0)) {
            cVar1 = FUN_1180_03a0();
            if ((((cVar1 == '\0') ||
                 ((*(int *)(local_6 + 0x22) != 0 || (*(long *)(local_6 + 0x148) != -1)))) &&
                (local_a = FUN_1220_10ae(*(undefined4 *)(local_6 + 0x148),param_1,param_2,0x400,
                                         iVar4), local_a != 0)) && (local_a != -0x2b)) {
              return local_a;
            }
          }
        }
        iVar3 = FUN_1190_0450(&local_c,unaff_SS,iVar4,param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
        local_8 = local_8 + 0x18;
        iVar4 = iVar4 + 1;
        uStack_e = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
        iVar3 = (int)*(undefined4 *)*param_1;
      } while (iVar4 <= *(int *)(iVar3 + 8));
    }
    if (local_c < 1) {
      return 0;
    }
  } while( true );
}


