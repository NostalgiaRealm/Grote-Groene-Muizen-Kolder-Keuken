
/* ==== FUN_12a8_108a @ 12a8:108a ==== 
 * signature: undefined __stdcall16far FUN_12a8_108a(void)
 * body: 12a8:108a-12a8:11b0
 */

void __stdcall16far FUN_12a8_108a(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint extraout_DX;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  char local_a4 [50];
  undefined1 local_72 [50];
  char local_40 [50];
  long local_e;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined4 local_6;
  
  if ((*(byte *)&DAT_1610_0020 & 1) == 0) {
    FUN_1220_05fa(local_a,unaff_SS,&local_e,unaff_SS,param_1);
    if ((local_e == 0) || (*(int *)((int)local_e + 0x6c) != 2)) {
      local_8 = GETSYSTEMMENU(0x1220,0);
      DELETEMENU((uint *)&UINT_1610_1740,0,0xf130);
      uVar11 = local_8;
      DELETEMENU((uint *)&UINT_1610_1740,0x400,7);
      uVar10 = local_8;
      GETMENUSTRING((uint *)&UINT_1610_1740,0,0x32,local_40,unaff_SS,0xf060);
      uVar9 = *(undefined2 *)&DAT_1610_2d20;
      LOADSTRING((uint *)&UINT_1610_1740,0x32,local_72,unaff_SS,0x401);
      uVar5 = extraout_DX;
      puVar3 = (undefined1 *)FUN_1008_06ce(local_40);
      local_6 = (undefined1 *)CONCAT22(uVar5,puVar3);
      uVar6 = uVar5 | (uint)puVar3;
      if (uVar6 != 0) {
        *local_6 = 0;
        local_6 = (undefined1 *)CONCAT22(uVar5,puVar3 + 1);
        iVar4 = FUN_1008_06ce(puVar3 + 1,uVar5,0x2b,uVar9,uVar10,uVar11);
        local_6 = (undefined1 *)CONCAT22(uVar6,iVar4);
        if (uVar6 != 0 || iVar4 != 0) {
          _WSPRINTF(0x1008,local_a4);
          pcVar7 = local_a4;
          pcVar8 = local_40;
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar7 = pcVar7 + -uVar5;
          iVar4 = -1;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar1 = pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (*pcVar1 != '\0');
          pcVar8 = pcVar8 + -1;
          for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
            pcVar2 = pcVar8;
            pcVar8 = pcVar8 + 2;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 2;
            *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
          }
          for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
            pcVar2 = pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
            *pcVar2 = *pcVar1;
          }
          MODIFYMENU((uint *)&UINT_1610_1740,local_40,unaff_SS,0xf060,0,0xf060);
        }
      }
    }
  }
  return;
}


