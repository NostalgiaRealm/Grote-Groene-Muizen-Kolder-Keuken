
/* ==== FUN_0045b8b0 @ 0045b8b0 ==== 
 * signature: HGDIOBJ __stdcall FUN_0045b8b0(HDC param_1, LONG param_2, LONG param_3, BYTE param_4, char * param_5, undefined4 * param_6, undefined2 * param_7, undefined2 * param_8, undefined2 * param_9, LPTEXTMETRICA param_10)
 * body: 0045b8b0-0045b9a9
 */

HGDIOBJ FUN_0045b8b0(HDC param_1,LONG param_2,LONG param_3,BYTE param_4,char *param_5,
                    undefined4 *param_6,undefined2 *param_7,undefined2 *param_8,undefined2 *param_9,
                    LPTEXTMETRICA param_10)

{
  char cVar1;
  HFONT pHVar2;
  HGDIOBJ pvVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  CHAR *pCVar7;
  tagSIZE local_c4;
  LOGFONTA local_bc;
  CHAR local_80 [128];
  
  if (param_5 == (char *)0x0) {
    pHVar2 = GetStockObject(0xd);
  }
  else {
    FUN_0045ad00(&local_bc);
    local_bc.lfHeight = param_2;
    local_bc.lfWeight = param_3;
    uVar4 = 0xffffffff;
    local_bc.lfPitchAndFamily = param_4;
    do {
      pcVar6 = param_5;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = param_5 + 1;
      cVar1 = *param_5;
      param_5 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar6 + -uVar4;
    pCVar7 = local_bc.lfFaceName;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pCVar7 = pCVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pCVar7 = pCVar7 + 1;
    }
    pHVar2 = CreateFontIndirectA(&local_bc);
  }
  *param_6 = pHVar2;
  pvVar3 = SelectObject(param_1,(HGDIOBJ)*param_6);
  GetTextMetricsA(param_1,param_10);
  *param_8 = (short)param_10->tmAscent;
  *param_9 = (short)param_10->tmDescent;
  GetTextFaceA(param_1,0x80,local_80);
  GetTextExtentPointA(param_1,&DAT_00518110,1,&local_c4);
  *param_7 = (undefined2)local_c4.cy;
  return pvVar3;
}


