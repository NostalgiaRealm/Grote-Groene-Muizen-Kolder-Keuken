
/* ==== FUN_1030_07c8 @ 1030:07c8 ==== 
 * signature: undefined __stdcall16far FUN_1030_07c8(void)
 * body: 1030:07c8-1030:081a;1030:081c-1030:08b2;1030:08b4-1030:0922
 */

void __stdcall16far FUN_1030_07c8(int param_1,undefined2 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int local_c;
  char local_3;
  
  if (*(char *)(param_1 + 0x1701) != '\0') {
    *(undefined1 *)(param_1 + 0x1704) = 0;
    FUN_1020_0e76(param_1 + 0x1424,param_2);
    cVar2 = FUN_1020_0e50(param_1 + 0x143c,param_2);
    if ((cVar2 == '\0') ||
       (cVar2 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_145c + param_1,param_2), cVar2 == '\0'))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_3 = '\x01' - (*(int *)(param_1 + 0x16f0) == 0);
    iVar3 = 6;
    local_c = param_1 + 0x678;
    do {
      if (((bVar1) && (local_3 == '\0')) &&
         ((cVar2 = FUN_1020_0f0a(iVar3,param_1 + 0x143c,param_2), cVar2 != '\0' ||
          (cVar2 = FUN_1020_0f0a(iVar3,(int)(undefined2 *)&DAT_1610_145c + param_1,param_2),
          cVar2 != '\0')))) {
        FUN_14d8_0b56(iVar3,param_1,param_2);
        local_3 = '\x01' - (*(int *)(param_1 + 0x16f0) == 0);
      }
      if ((*(byte *)(local_c + 0x14) & 0x80) == 0) {
        if ((((*(byte *)(local_c + 0x14) & 0x40) != 0) && (local_3 == '\0')) &&
           (*(int *)(param_1 + 0x16f0) == 0)) {
          FUN_14d8_0b56(iVar3,param_1,param_2);
          local_3 = '\x01' - (*(int *)(param_1 + 0x16f0) == 0);
        }
      }
      else {
        FUN_1020_0e90(iVar3,param_1 + 0x1424,param_2);
        *(undefined1 *)(param_1 + 0x1704) = 1;
      }
      local_c = local_c + 0x18;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x36);
    cVar2 = FUN_1030_0000(*(undefined4 *)0x9152);
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x16ee) != *(int *)(param_1 + 0x16f0))) {
      FUN_11b8_2abc(*(int *)(param_1 + 0x16f0),param_1,param_2);
    }
    return;
  }
  return;
}


