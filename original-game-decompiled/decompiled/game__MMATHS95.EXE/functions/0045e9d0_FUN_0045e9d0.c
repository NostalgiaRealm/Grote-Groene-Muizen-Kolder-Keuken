
/* ==== FUN_0045e9d0 @ 0045e9d0 ==== 
 * signature: undefined __stdcall FUN_0045e9d0(HWND param_1)
 * body: 0045e9d0-0045eaf4
 */

void FUN_0045e9d0(HWND param_1)

{
  char cVar1;
  HMENU hMenu;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 local_a2;
  int local_a0;
  CHAR local_9c [52];
  CHAR local_68 [52];
  CHAR local_34 [52];
  
  if (((byte)DAT_00518034 & 1) == 0) {
    FUN_00441f80(param_1,&local_a0,&local_a2);
    if ((local_a0 == 0) || (*(short *)(local_a0 + 0x6c) != 2)) {
      hMenu = GetSystemMenu(param_1,0);
      DeleteMenu(hMenu,0xf130,0);
      DeleteMenu(hMenu,7,0x400);
      GetMenuStringA(hMenu,0xf060,local_9c,0x32,0);
      LoadStringA(DAT_00514350,0x401,local_34,0x32);
      pcVar2 = FUN_004fe4c4(local_9c,'\t');
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        pcVar2 = FUN_004fe4c4(pcVar2 + 1,'+');
        if (pcVar2 != (char *)0x0) {
          wsprintfA(local_68,local_34,pcVar2 + 1);
          uVar3 = 0xffffffff;
          pcVar2 = local_68;
          do {
            pcVar7 = pcVar2;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar7 = pcVar2 + 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar7;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          iVar4 = -1;
          pcVar2 = local_9c;
          do {
            pcVar6 = pcVar2;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar6 = pcVar2 + 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar6;
          } while (cVar1 != '\0');
          pcVar2 = pcVar7 + -uVar3;
          pcVar7 = pcVar6 + -1;
          for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
            pcVar2 = pcVar2 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar7 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar7 = pcVar7 + 1;
          }
          ModifyMenuA(hMenu,0xf060,0,0xf060,local_9c);
        }
      }
    }
  }
  return;
}


