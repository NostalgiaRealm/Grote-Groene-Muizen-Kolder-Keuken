
/* ==== FUN_12c0_0d7e @ 12c0:0d7e ==== 
 * signature: undefined __cdecl16far FUN_12c0_0d7e(void)
 * body: 12c0:0d7e-12c0:0e6c;12c0:0e6e-12c0:0ed2
 */

void __cdecl16far FUN_12c0_0d7e(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_a [6];
  undefined2 local_4;
  
  GETPROFILESTRING(unaff_CS,2,local_a,unaff_SS,0x866,0x1610,0x868,0x1610,0x86e);
  *(undefined1 *)0x6408 = local_a[0];
  uVar2 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x873,0x1610,0x879);
  *(undefined1 *)0x6409 = uVar2;
  uVar9 = 0x1610;
  iVar3 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x87e,0x1610,0x886);
  uVar5 = DAT_1610_1ff0;
  *(char *)0x640a = (-(iVar3 == 0) & 0x80U) - 0x20;
  uVar8 = 0x1610;
  GETPROFILESTRING((uint *)&UINT_1610_1740,5,0x640b,uVar5,0x88b,0x1610,0x88f,0x1610,0x895);
  uVar7 = 0x1610;
  GETPROFILESTRING((uint *)&UINT_1610_1740,5,0x6410,0x1608,0x89a,0x1610,0x89e,0x1610,0x8a4);
  uVar5 = DAT_1610_1ff0;
  *(undefined1 *)0x6415 = 0;
  uVar6 = 0x1610;
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x10,0x641e,uVar5,0x8a9,0x1610,0x2f04,0x1608,0x8b0);
  pcVar4 = (char *)0x641e;
  local_4 = 0x1608;
  uVar5 = 0x1610;
  cVar1 = DAT_1608_641e;
  while ((((cVar1 != 'M' && (uVar5 = unaff_SS, *pcVar4 != 'd')) && (*pcVar4 != 'y')) &&
         (*pcVar4 != '\0'))) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  if (*pcVar4 == 'y') {
    *(undefined1 *)0x644e = 2;
  }
  else {
    *(bool *)0x644e = *pcVar4 == 'd';
  }
  iVar3 = FUN_1008_1ca4(0x641e,0x1608,0x8b5,uVar5,uVar6,uVar7,uVar8,uVar9);
  uVar6 = *(undefined2 *)&DAT_1610_1ff0;
  *(undefined1 *)0x641d = *(undefined1 *)(iVar3 + 0x641e);
  GETPROFILESTRING(0x1008,0x20,0x642e,uVar6,0x2f0f,0x1608,0x2f22,0x1608,0x8bc);
  *(undefined1 *)0x644f = 3;
  return;
}


