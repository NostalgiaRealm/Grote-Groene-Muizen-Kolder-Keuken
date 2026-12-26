
/* ==== FUN_10b0_1038 @ 10b0:1038 ==== 
 * signature: undefined __stdcall16far FUN_10b0_1038(void)
 * body: 10b0:1038-10b0:1118
 */

void __stdcall16far FUN_10b0_1038(int param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_22 [30];
  char local_4;
  undefined1 local_3;
  
  if (*(char *)(param_2 + 0x1701) != '\0') {
    cVar1 = FUN_1020_0e50(param_2 + 0x12ec,param_3);
    if (cVar1 == '\0') {
      iVar2 = 6;
      do {
        FUN_1010_0db0(local_22,unaff_SS,param_2,param_3,0x70d4,0x1608,0x10,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x36);
    }
    local_3 = 1;
    local_4 = '\x01';
    if (*(char *)(param_2 + 0x1703) == '\0') {
      cVar1 = FUN_1030_0370(param_2,param_3);
      if (cVar1 == '\0') {
        FUN_1030_03a6(2,param_2,param_3);
      }
      else {
        FUN_1218_0b4a(param_2,param_3);
        local_4 = '\0';
      }
    }
    else {
      FUN_1218_0b4a(param_2,param_3);
      FUN_1218_0b6e(param_2,param_3);
    }
    if ((0 < param_1) && (local_4 != '\0')) {
      FUN_10b8_1356(param_1,param_2 + 0x648,param_3);
    }
    cVar1 = FUN_1030_0370(param_2,param_3);
    if (cVar1 != '\0') {
      local_3 = *(undefined1 *)(param_2 + 0x1702);
      *(undefined1 *)(param_2 + 0x1703) = 1;
    }
    *(undefined1 *)(param_2 + 0x16fe) = local_3;
    *(undefined1 *)(param_2 + 0x1701) = local_3;
  }
  return;
}


