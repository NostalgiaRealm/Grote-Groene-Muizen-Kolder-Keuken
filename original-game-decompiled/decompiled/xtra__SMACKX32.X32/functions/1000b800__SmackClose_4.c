
/* ==== _SmackClose@4 @ 1000b800 ==== 
 * signature: undefined __stdcall _SmackClose@4(undefined4 * param_1)
 * body: 1000b800-1000b915
 */

void _SmackClose_4(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0xb800  20  _SmackClose@4 */
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0x111] != -1) {
      piVar2 = param_1 + 0x10a;
      iVar3 = 7;
      do {
        if (*piVar2 != 0) {
          (*DAT_1001976c)(*piVar2);
          radfree(*(int *)*piVar2);
          radfree(*piVar2);
          *piVar2 = 0;
          DAT_10018790 = DAT_10018790 + -1;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1[0x111] = 0xffffffff;
    }
    if ((DAT_10018790 == 0) && (DAT_10018794 != 0)) {
      radfree(DAT_10018794);
      DAT_10018794 = 0;
    }
    if (((HANDLE)param_1[0xec] != (HANDLE)0xffffffff) && ((param_1[0xe4] & 0x1000) == 0)) {
      CloseHandle((HANDLE)param_1[0xec]);
    }
    if (param_1[0xef] != 0) {
      radfree(param_1[0xef]);
    }
    if (param_1[0xee] != 0) {
      radfree(param_1[0xee]);
    }
    if (param_1[0xf8] != 0) {
      radfree(param_1[0xf8]);
    }
    if (param_1[0xf4] != 0) {
      radfree(param_1[0xf4]);
    }
    if (param_1[0x114] != 0) {
      radfree(param_1[0x114]);
    }
    uVar1 = param_1[0xe4];
    puVar4 = param_1;
    for (iVar3 = 0x132; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if ((uVar1 & 0x2000000) == 0) {
      radfree((int)param_1);
    }
  }
  return;
}


