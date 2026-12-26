
/* ==== FUN_0044e5a0 @ 0044e5a0 ==== 
 * signature: undefined __stdcall FUN_0044e5a0(LPSTR param_1, LPCSTR param_2)
 * body: 0044e5a0-0044e64e
 */

void FUN_0044e5a0(LPSTR param_1,LPCSTR param_2)

{
  ushort uVar1;
  DWORD DVar2;
  char *pcVar3;
  
  if ((((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) && (*param_2 != '.')) &&
     ((param_2[1] == ':' && (param_2[2] == '\\')))) {
    lstrcpyA(param_1,param_2);
    return;
  }
  DVar2 = GetModuleFileNameA(DAT_00514350,param_1,0x80);
  uVar1 = (ushort)DVar2;
  pcVar3 = param_1 + (short)uVar1;
  pcVar3[1] = '\0';
  if (param_2 != (LPCSTR)0x0) {
    for (; param_1 < pcVar3; pcVar3 = pcVar3 + -1) {
      uVar1 = (ushort)DVar2;
      if (((*pcVar3 == '\\') || (*pcVar3 == ':')) || ((*param_2 == '.' && (pcVar3[1] == '.')))) {
        pcVar3[1] = '\0';
        break;
      }
      uVar1 = uVar1 - 1;
      DVar2 = (DWORD)uVar1;
    }
    if ((short)uVar1 + 0xd < 0x80) {
      lstrcatA(param_1,param_2);
      return;
    }
    lstrcatA(param_1,&DAT_00518184);
  }
  return;
}


