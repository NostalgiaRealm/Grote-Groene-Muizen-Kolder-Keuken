
/* ==== _TimerFunc@20 @ 10009330 ==== 
 * signature: undefined __stdcall _TimerFunc@20(void)
 * body: 10009330-10009466
 */

void _TimerFunc_20(void)

{
  DWORD_PTR *pDVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 auStack_4 [4];
  
                    /* 0x9330  43  _TimerFunc@20 */
  DAT_10017ef8 = DAT_10017ef8 + 1;
  pDVar1 = DAT_10017edc;
  if (DAT_10017ef8 == 1) {
    for (; pDVar1 != (DWORD_PTR *)0x0; pDVar1 = (DWORD_PTR *)pDVar1[2]) {
      if ((char)pDVar1[10] != '\0') {
        if (DAT_10017ef0 != (code *)0x0) {
          (*DAT_10017ef0)();
        }
        (**(code **)(*(int *)pDVar1[1] + 0x10))((int *)pDVar1[1],&uStack_10,auStack_4);
        uVar3 = pDVar1[5];
        if (((uStack_10 <= uVar3) || (pDVar1[3] + uVar3 <= uStack_10)) &&
           (iVar2 = (**(code **)(*(int *)pDVar1[1] + 0x2c))
                              ((int *)pDVar1[1],uVar3,pDVar1[3],&puStack_14,&uStack_8,&puStack_18,
                               &uStack_c,0), iVar2 == 0)) {
          pDVar1[6] = pDVar1[6] + pDVar1[3];
          if (puStack_14 != (undefined4 *)0x0) {
            FUN_10009470(puStack_14,uStack_8,pDVar1);
          }
          if (puStack_18 != (undefined4 *)0x0) {
            FUN_10009470(puStack_18,uStack_c,pDVar1);
          }
          uVar3 = pDVar1[5] + pDVar1[3];
          pDVar1[5] = uVar3;
          if (pDVar1[4] <= uVar3) {
            pDVar1[5] = uVar3 - pDVar1[4];
          }
          (**(code **)(*(int *)pDVar1[1] + 0x4c))
                    ((int *)pDVar1[1],puStack_14,uStack_8,puStack_18,uStack_c);
        }
        if (DAT_10017ef4 != (code *)0x0) {
          (*DAT_10017ef4)();
        }
      }
    }
  }
  DAT_10017ef8 = DAT_10017ef8 + -1;
  return;
}


