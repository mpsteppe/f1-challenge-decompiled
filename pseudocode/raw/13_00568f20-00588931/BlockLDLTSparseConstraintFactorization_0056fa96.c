int sub_56FA96()
{
  double v0; // st7
  double *v1; // edx
  double **v2; // eax
  double v3; // st6
  double *v4; // edx
  int *v5; // eax
  double v6; // st7
  double v7; // st6
  double v8; // st5
  double *v9; // eax
  int *v10; // edx
  double v11; // st6
  double v12; // st5
  double v13; // st5
  double *v14; // edx
  int *v15; // esi
  double v16; // st5
  double v17; // st5
  double *v18; // esi
  double v19; // st6
  int *v20; // edx
  double v21; // st5
  double *v22; // esi
  int *v23; // edx
  double v24; // st6
  double v25; // st5
  double *v26; // esi
  int *v27; // edx
  double v28; // st6
  double v29; // st5
  double v30; // st4
  double *v31; // edx
  int *v32; // esi
  double v33; // st5
  double v34; // st4
  double v35; // st4
  double *v36; // edx
  int *v37; // esi
  double v38; // st4
  double v39; // st4
  double *v40; // esi
  double v41; // st5
  int *v42; // edx
  double v43; // st4
  double *v44; // edx
  int *v45; // esi
  double v46; // st6
  double v47; // st5
  double v48; // st5
  double *v49; // edx
  int *v50; // esi
  double v51; // st5
  double v52; // st5
  double *v53; // esi
  double v54; // st6
  int *v55; // edx
  double v56; // st5
  int i; // edx
  double v58; // st5
  double *v59; // esi
  int *v60; // edx
  double v61; // st6
  double v62; // st6
  double *v63; // edx
  int *v64; // esi
  double v65; // st5
  double v66; // st4
  double v67; // st3
  double v68; // st2
  double v69; // st1
  double v70; // st0
  double v71; // st1
  double *v72; // esi
  int *v73; // edx
  double v74; // st6
  double v75; // st5
  int j; // edx
  double v77; // st5
  double *v78; // edx
  int *v79; // esi
  double v80; // st6
  double v81; // st5
  double v82; // st4
  double v83; // st4
  double *v84; // edx
  int *v85; // esi
  double v86; // st4
  double v87; // st4
  double *v88; // esi
  double v89; // st5
  int *v90; // edx
  double v91; // st4
  int k; // edx
  double v93; // st4
  double *v94; // esi
  int *v95; // edx
  double v96; // st5
  double v97; // st5
  double *v98; // edx
  int *v99; // esi
  double v100; // st4
  double v101; // st3
  double v102; // st2
  double v103; // st1
  double v104; // st1
  double *v105; // esi
  int *v106; // edx
  double v107; // st5
  double v108; // st4
  int m; // edx
  double v110; // st4
  double *v111; // esi
  int *v112; // edx
  double v113; // st5
  double v114; // st4
  double v115; // st3
  double *v116; // esi
  int *v117; // edx
  double v118; // st4
  double v119; // st3
  double v120; // st2
  double *v121; // edx
  int *v122; // esi
  double v123; // st3
  double v124; // st2
  double v125; // st2
  double *v126; // edx
  int *v127; // esi
  double v128; // st2
  double v129; // st2
  double *v130; // esi
  double v131; // st3
  int *v132; // edx
  double v133; // st2
  double *v134; // esi
  int *v135; // edx
  double v136; // st3
  double v137; // st2
  double *v138; // esi
  int *v139; // edx
  double v140; // st3
  double v141; // st2
  double v142; // st1
  double *v143; // edx
  int *v144; // esi
  double v145; // st2
  double v146; // st1
  double v147; // st1
  double *v148; // edx
  int *v149; // esi
  double v150; // st1
  double v151; // st1
  double *v152; // esi
  double v153; // st2
  int *v154; // edx
  double v155; // st1
  double *v156; // edx
  int *v157; // esi
  double v158; // st3
  double v159; // st2
  double v160; // st2
  double *v161; // edx
  int *v162; // esi
  double v163; // st2
  double v164; // st2
  double *v165; // esi
  double v166; // st3
  int *v167; // edx
  double v168; // st2
  int n; // edx
  double v170; // st2
  double *v171; // esi
  int *v172; // edx
  double v173; // st3
  double v174; // st3
  double *v175; // edx
  int *v176; // esi
  double v177; // st2
  double v178; // st1
  double v179; // st1
  double *v180; // esi
  int *v181; // edx
  double v182; // st3
  double v183; // st2
  int ii; // edx
  double v185; // st2
  double *v186; // edx
  int *v187; // esi
  double v188; // st3
  double v189; // st2
  double v190; // st1
  double v191; // st1
  double *v192; // edx
  int *v193; // esi
  double v194; // st1
  double v195; // st1
  double *v196; // esi
  double v197; // st2
  int *v198; // edx
  double v199; // st1
  int jj; // edx
  double v201; // st1
  double *v202; // esi
  int *v203; // edx
  double v204; // st2
  double v205; // st2
  double *v206; // edx
  int *v207; // esi
  double v208; // st1
  double v209; // st1
  double *v210; // esi
  int *v211; // edx
  double v212; // st2
  double v213; // st1
  int kk; // edx
  double v215; // st1
  double *v216; // eax
  int *v217; // edx
  double v218; // st2
  double v219; // st1
  double v220; // st1
  double *v221; // eax
  int *v222; // edx
  double v223; // st1
  double v224; // st1
  double *v225; // edx
  int *v226; // eax
  double v227; // st2
  int mm; // eax
  double v229; // st2
  double v230; // st2
  double *v231; // eax
  int *v232; // edx
  double v233; // st1
  double v234; // st1
  double *v235; // eax
  int *v236; // edx
  double v237; // st1
  double v238; // st1
  double *v239; // edx
  int *v240; // eax
  double v241; // st1
  int nn; // eax
  double v243; // st1
  double *v244; // eax
  int *v245; // edx
  double v246; // st1
  double v247; // st1
  double *v248; // eax
  int *v249; // edx
  double v250; // st1
  double v251; // st1
  double *v252; // eax
  int *v253; // edx
  double v254; // st1
  double v255; // st1
  double *v256; // eax
  int *v257; // edx
  double v258; // st1
  double v259; // st1
  double *v260; // edx
  int *v261; // eax
  double v262; // st1
  int i1; // eax
  double v264; // st1
  double *v265; // eax
  int *v266; // edx
  double v267; // st1
  double v268; // st0
  double v269; // st0
  double *v270; // eax
  int *v271; // edx
  double v272; // st0
  double v273; // st0
  double *v274; // eax
  int *v275; // edx
  double v276; // st0
  double v277; // st0
  double *v278; // eax
  int *v279; // edx
  double v280; // st1
  double v281; // st1
  double *v282; // edx
  int *v283; // eax
  double v284; // st1
  double v285; // st1
  int i2; // eax
  double v287; // st0
  int i3; // eax
  double v289; // st0
  double *v290; // edx
  int *v291; // eax
  double v292; // st1
  double v293; // st0
  double v294; // st0
  double *v295; // edx
  int *v296; // eax
  double v297; // st0
  double v298; // st0
  double *v299; // eax
  int *v300; // edx
  double v301; // st1
  double v302; // st1
  double *v303; // edx
  int *v304; // eax
  double v305; // st1
  double v306; // st1
  int i4; // eax
  double v308; // st0
  int i5; // eax
  double v310; // st0
  double *v311; // eax
  int *v312; // edx
  double v313; // st2
  double v314; // st1
  double v315; // st1
  double *v316; // eax
  int *v317; // edx
  double v318; // st1
  double v319; // st1
  double *v320; // eax
  int *v321; // edx
  double v322; // st1
  double v323; // st1
  double *v324; // eax
  int *v325; // edx
  double v326; // st1
  double v327; // st1
  double *v328; // edx
  int *v329; // eax
  double v330; // st2
  double v331; // st2
  int i6; // eax
  double v333; // st1
  int i7; // eax
  double v335; // st1
  double *v336; // eax
  double v337; // st2
  int *v338; // edx
  double v339; // st1
  double v340; // st1
  double *v341; // eax
  int *v342; // edx
  double v343; // st1
  double v344; // st1
  double *v345; // eax
  int *v346; // edx
  double v347; // st1
  double v348; // st1
  double *v349; // eax
  int *v350; // edx
  double v351; // st1
  double v352; // st1
  double *v353; // edx
  int *v354; // eax
  double v355; // st1
  double v356; // st1
  int i8; // eax
  double v358; // st0
  int i9; // eax
  double v360; // st0
  double *v361; // eax
  int *v362; // edx
  double v363; // st1
  double v364; // st1
  double *v365; // eax
  int *v366; // edx
  double v367; // st1
  double v368; // st1
  double *v369; // eax
  int *v370; // edx
  double v371; // st1
  double v372; // st1
  double *v373; // eax
  int *v374; // edx
  double v375; // st1
  double v376; // st1
  double *v377; // edx
  int *v378; // eax
  double v379; // st1
  double v380; // st1
  int i10; // eax
  double v382; // st0
  int i11; // eax
  double v384; // st0
  double *v385; // eax
  int *v386; // edx
  double v387; // st1
  double v388; // st0
  double v389; // st0
  double *v390; // eax
  int *v391; // edx
  double v392; // st0
  double v393; // st0
  double *v394; // eax
  int *v395; // edx
  double v396; // st0
  double v397; // st0
  double *v398; // eax
  int *v399; // edx
  double v400; // st1
  double v401; // st1
  double *v402; // edx
  int *v403; // eax
  double v404; // st1
  double v405; // st1
  int i12; // eax
  double v407; // st0
  int i13; // eax
  double v409; // st0
  double *v410; // edx
  int *v411; // eax
  double v412; // st1
  double v413; // st0
  double v414; // st0
  double *v415; // edx
  int *v416; // eax
  double v417; // st0
  double v418; // st0
  double *v419; // eax
  int *v420; // edx
  double v421; // st1
  double v422; // st1
  double *v423; // edx
  int *v424; // eax
  double v425; // st1
  double v426; // st1
  int i14; // eax
  double v428; // st0
  int i15; // eax
  double v430; // st0
  double *v431; // eax
  int *v432; // edx
  double v433; // st2
  double v434; // st1
  double v435; // st1
  double *v436; // eax
  int *v437; // edx
  double v438; // st1
  double v439; // st1
  double *v440; // eax
  int *v441; // edx
  double v442; // st1
  double v443; // st1
  double *v444; // edx
  int *v445; // esi
  double v446; // st1
  double v447; // st1
  double *v448; // esi
  int *v449; // edx
  double v450; // st2
  double v451; // st2
  int i16; // edx
  double v453; // st1
  int i17; // edx
  double v455; // st1
  double *v456; // edx
  double v457; // st2
  int *v458; // esi
  double v459; // st1
  double v460; // st0
  double v461; // st0
  double *v462; // edx
  int *v463; // esi
  double v464; // st0
  double v465; // st0
  double *v466; // edx
  int *v467; // esi
  double v468; // st0
  double v469; // st0
  double *v470; // edx
  int *v471; // esi
  double v472; // st0
  double v473; // st0
  double *v474; // esi
  int *v475; // edx
  double v476; // st1
  double v477; // st1
  int i18; // edx
  double v479; // st0
  int i19; // edx
  double v481; // st0
  double *v482; // edx
  int *v483; // esi
  double v484; // st1
  double v485; // st0
  double v486; // st0
  double *v487; // edx
  int *v488; // esi
  double v489; // st0
  double v490; // st0
  double *v491; // edx
  int *v492; // esi
  double v493; // st0
  double v494; // st0
  double *v495; // edx
  int *v496; // esi
  double v497; // st0
  double v498; // st0
  double *v499; // esi
  int *v500; // edx
  double v501; // st1
  double v502; // st1
  int i20; // edx
  double v504; // st0
  int i21; // edx
  double v506; // st0
  double *v507; // edx
  int *v508; // esi
  double v509; // st1
  double v510; // st0
  double v511; // st0
  double *v512; // edx
  int *v513; // esi
  double v514; // st0
  double v515; // st0
  double *v516; // edx
  int *v517; // esi
  double v518; // st0
  double v519; // st0
  double *v520; // edx
  int *v521; // esi
  double v522; // st0
  double v523; // st0
  double *v524; // esi
  int *v525; // edx
  double v526; // st1
  double v527; // st1
  int i22; // edx
  double v529; // st0
  int i23; // edx
  double v531; // st0
  double *v532; // esi
  int *v533; // edx
  double v534; // st1
  double v535; // st0
  double v536; // st0
  double *v537; // esi
  int *v538; // edx
  double v539; // st0
  double v540; // st0
  double *v541; // eax
  int *v542; // edx
  double v543; // st1
  double v544; // st1
  double *v545; // edx
  int *v546; // eax
  double v547; // st1
  double v548; // st1
  int i24; // eax
  double v550; // st0
  int i25; // eax
  double v552; // st0
  double *v553; // eax
  int *v554; // edx
  double v555; // st1
  double v556; // st1
  double *v557; // eax
  int *v558; // edx
  double v559; // st1
  double v560; // st1
  double v561; // st1
  double *v562; // edx
  int *v563; // eax
  double v564; // st0
  int i26; // eax
  double v566; // st0
  int i27; // eax
  double v568; // st0
  double *v569; // eax
  int *v570; // edx
  double v571; // st1
  double v572; // st1
  double *v573; // eax
  int *v574; // edx
  double v575; // st1
  double v576; // st1
  double v577; // st1
  double *v578; // edx
  int *v579; // eax
  double v580; // st0
  int i28; // eax
  double v582; // st0
  int i29; // eax
  double v584; // st0
  double *v585; // eax
  int *v586; // edx
  double v587; // st1
  double v588; // st0
  double v589; // st0
  double *v590; // eax
  int *v591; // edx
  double v592; // st0
  double v593; // st0
  int v594; // eax
  double v595; // st0
  int i30; // eax
  double v597; // st0
  double *v598; // eax
  int *v599; // edx
  double v600; // st1
  double v601; // st0
  double v602; // st0
  double *v603; // eax
  int *v604; // edx
  double v605; // st0
  double v606; // st0
  int v607; // eax
  double v608; // st1
  double v609; // st0
  int v610; // eax
  double v611; // st0
  double v612; // st0
  double *v613; // edx
  int *v614; // eax
  double v615; // st1
  double v616; // st0
  double v617; // st0
  double *v618; // edx
  int *v619; // eax
  double v620; // st0
  double v621; // st0
  int v622; // eax
  double v623; // st1
  double v624; // st0
  int v625; // eax
  double v626; // st0
  double v627; // st0
  int v628; // eax
  double v629; // st1
  int i31; // eax
  double v631; // st1
  int i32; // eax
  double v633; // st1
  int i33; // eax
  double v635; // st1
  int i34; // eax
  double v637; // st1
  int i35; // eax
  double v639; // st1
  int i36; // eax
  double v641; // st1
  int i37; // eax
  double v643; // st1
  int i38; // eax
  double v645; // st1
  int i39; // eax
  double v647; // st1
  int i40; // eax
  double v649; // st1
  int i41; // eax
  double v651; // st1
  int i42; // eax
  double v653; // st1
  int i43; // eax
  double v655; // st1
  int i44; // eax
  double v657; // st1
  int i45; // eax
  double v659; // st1
  int i46; // eax
  double v661; // st1
  int i47; // eax
  double v663; // st1
  double v664; // st1
  int v665; // eax
  double v666; // st0
  double v667; // st0
  int v668; // eax
  double v669; // st1
  int v670; // eax
  double v671; // st1
  double v672; // st1
  int v673; // eax
  double v674; // st1
  int v675; // eax
  double v676; // st1
  int v677; // eax
  double v678; // st1
  int v679; // eax
  double v680; // st1
  int v681; // eax
  double v682; // st1
  int v683; // eax
  double v684; // st1
  double v685; // st1
  int v686; // eax
  double v687; // st4
  double v688; // st4
  int v689; // eax
  double v690; // st3
  double v691; // st3
  int v692; // eax
  double v693; // st3
  double v694; // st3
  int v695; // eax
  double v696; // st2
  double v697; // st2
  int v698; // eax
  double v699; // st3
  double v700; // st2
  double v701; // st2
  int v702; // eax
  double v703; // st2
  double v704; // st1
  double v705; // st1
  int v706; // eax
  double v707; // st2
  int v708; // eax
  double v709; // st5
  double v710; // st4
  double v711; // st4
  int v712; // eax
  double v713; // st4
  double v714; // st3
  double v715; // st3
  int result; // eax
  double v717; // st4
  double v718; // st4
  double v719; // [esp+10h] [ebp-8h]
  double v720; // [esp+10h] [ebp-8h]
  double v721; // [esp+10h] [ebp-8h]
  double v722; // [esp+10h] [ebp-8h]
  double v723; // [esp+10h] [ebp-8h]
  double v724; // [esp+10h] [ebp-8h]
  double v725; // [esp+10h] [ebp-8h]
  double v726; // [esp+10h] [ebp-8h]
  double v727; // [esp+10h] [ebp-8h]
  double v728; // [esp+10h] [ebp-8h]
  double v729; // [esp+10h] [ebp-8h]
  double v730; // [esp+10h] [ebp-8h]
  double v731; // [esp+10h] [ebp-8h]
  double v732; // [esp+10h] [ebp-8h]
  double v733; // [esp+10h] [ebp-8h]
  double v734; // [esp+10h] [ebp-8h]

  v0 = 1.0 / dbl_8CFBF0;
  v1 = (double *)&unk_8CFC90;
  v2 = (double **)&dword_8D39D8;
  dbl_8CFBF8 = dbl_8CFCB8 * (1.0 / dbl_8CFBF0);
  dbl_8CFC00 = dbl_8CFD80 * (1.0 / dbl_8CFBF0);
  dbl_8CFC20 = dbl_8D00D0 * (1.0 / dbl_8CFBF0);
  dbl_8CFC28 = dbl_8D0198 * (1.0 / dbl_8CFBF0);
  do
  {
    v3 = v0 * **v2++;
    *v1++ = v3;
  }
  while ( (int)v2 < (int)&dword_8D39EC );
  v4 = (double *)&unk_8CFD58;
  v5 = &dword_8D39D8;
  dbl_8D3A28 = dbl_8D3A28 * v0;
  v6 = dbl_8D3A28;
  dbl_8CFCC0 = dbl_8CFCC0 - dbl_8CFCB8 * dbl_8CFBF8;
  dbl_8CFD88 = dbl_8CFD88 - dbl_8CFD80 * dbl_8CFBF8;
  dbl_8D00D8 = dbl_8D00D8 - dbl_8D00D0 * dbl_8CFBF8;
  dbl_8D01A0 = dbl_8D01A0 - dbl_8D0198 * dbl_8CFBF8;
  dbl_8D0C38 = dbl_8D0C38 - dbl_8D0C30 * dbl_8CFBF8;
  dbl_8D0D78 = dbl_8D0D78 - dbl_8D0D70 * dbl_8CFBF8;
  dbl_8D0EB8 = dbl_8D0EB8 - dbl_8D0EB0 * dbl_8CFBF8;
  dbl_8D0FF8 = dbl_8D0FF8 - dbl_8D0FF0 * dbl_8CFBF8;
  dbl_8D1138 = dbl_8D1138 - dbl_8D1130 * dbl_8CFBF8;
  v7 = 1.0 / dbl_8CFCC0;
  dbl_8CFCC8 = dbl_8CFD88 * (1.0 / dbl_8CFCC0);
  dbl_8CFCE8 = dbl_8D00D8 * (1.0 / dbl_8CFCC0);
  dbl_8CFCF0 = dbl_8D01A0 * (1.0 / dbl_8CFCC0);
  do
  {
    v8 = v7 * *(double *)(*v5++ + 8);
    *v4++ = v8;
  }
  while ( (int)v5 < (int)&dword_8D39EC );
  v9 = &dbl_8D0198;
  v10 = &dword_8D3988;
  dbl_8D3A30 = (dbl_8D3A30 - v6 * dbl_8CFCB8) * v7;
  v11 = dbl_8CFD90 - (dbl_8CFCC8 * dbl_8CFD88 + dbl_8CFC00 * dbl_8CFD80);
  dbl_8CFD90 = v11;
  do
  {
    v12 = *(double *)(*v10++ + 16);
    dbl_8D00E0 = dbl_8D00E0 - v12 * *(v9 - 25);
    v13 = v12 * *v9++;
    dbl_8D01A8 = dbl_8D01A8 - v13;
  }
  while ( (int)v10 < (int)&dword_8D3990 );
  v14 = &dbl_8D0D70;
  v15 = &dword_8D3988;
  do
  {
    v16 = *(double *)(*v15++ + 16);
    dbl_8D0C40 = dbl_8D0C40 - v16 * *(v14 - 40);
    dbl_8D0D80 = dbl_8D0D80 - v16 * *v14;
    dbl_8D0EC0 = dbl_8D0EC0 - v16 * v14[40];
    dbl_8D1000 = dbl_8D1000 - v16 * v14[80];
    v17 = v16 * v14[120];
    ++v14;
    dbl_8D1140 = dbl_8D1140 - v17;
  }
  while ( (int)v15 < (int)&dword_8D3990 );
  v18 = (double *)&unk_8CFE20;
  v19 = 1.0 / v11;
  v20 = &dword_8D39D8;
  dbl_8CFDB0 = dbl_8D00E0 * v19;
  dbl_8CFDB8 = dbl_8D01A8 * v19;
  do
  {
    v21 = v19 * *(double *)(*v20++ + 16);
    *v18++ = v21;
  }
  while ( (int)v20 < (int)&dword_8D39EC );
  v22 = (double *)&unk_8CFEF8;
  v23 = &dword_8D39EC;
  dbl_8D3A38 = (dbl_8D3A38 - (dbl_8D3A30 * dbl_8CFD88 + v6 * dbl_8CFD80)) * v19;
  v24 = 1.0 / dbl_8CFE48;
  dbl_8CFE50 = dbl_8CFF20 * (1.0 / dbl_8CFE48);
  dbl_8CFE58 = dbl_8CFFF8 * (1.0 / dbl_8CFE48);
  dbl_8CFE70 = dbl_8D0260 * (1.0 / dbl_8CFE48);
  dbl_8CFE78 = dbl_8D0338 * (1.0 / dbl_8CFE48);
  do
  {
    v25 = v24 * *(double *)(*v23++ + 24);
    *v22++ = v25;
  }
  while ( (int)v23 < (int)&dword_8D3A00 );
  v26 = (double *)&unk_8CFFD0;
  v27 = &dword_8D39EC;
  dbl_8D3A40 = dbl_8D3A40 * v24;
  v28 = dbl_8D3A40;
  dbl_8CFF28 = dbl_8CFF28 - dbl_8CFF20 * dbl_8CFE50;
  dbl_8D0000 = dbl_8D0000 - dbl_8CFFF8 * dbl_8CFE50;
  dbl_8D0268 = dbl_8D0268 - dbl_8D0260 * dbl_8CFE50;
  dbl_8D0340 = dbl_8D0340 - dbl_8D0338 * dbl_8CFE50;
  dbl_8D1278 = dbl_8D1278 - dbl_8D1270 * dbl_8CFE50;
  dbl_8D13A0 = dbl_8D13A0 - dbl_8D1398 * dbl_8CFE50;
  dbl_8D14C8 = dbl_8D14C8 - dbl_8D14C0 * dbl_8CFE50;
  dbl_8D15F0 = dbl_8D15F0 - dbl_8D15E8 * dbl_8CFE50;
  dbl_8D1718 = dbl_8D1718 - dbl_8D1710 * dbl_8CFE50;
  v29 = 1.0 / dbl_8CFF28;
  dbl_8CFF30 = dbl_8D0000 * (1.0 / dbl_8CFF28);
  dbl_8CFF48 = dbl_8D0268 * (1.0 / dbl_8CFF28);
  dbl_8CFF50 = dbl_8D0340 * (1.0 / dbl_8CFF28);
  do
  {
    v30 = v29 * *(double *)(*v27++ + 32);
    *v26++ = v30;
  }
  while ( (int)v27 < (int)&dword_8D3A00 );
  v31 = &dbl_8D0338;
  v32 = &dword_8D3994;
  dbl_8D3A48 = (dbl_8D3A48 - v28 * dbl_8CFF20) * v29;
  v33 = dbl_8D0008 - (dbl_8CFF30 * dbl_8D0000 + dbl_8CFE58 * dbl_8CFFF8);
  dbl_8D0008 = v33;
  do
  {
    v34 = *(double *)(*v32++ + 40);
    dbl_8D0270 = dbl_8D0270 - v34 * *(v31 - 27);
    v35 = v34 * *v31++;
    dbl_8D0348 = dbl_8D0348 - v35;
  }
  while ( (int)v32 < (int)&dword_8D399C );
  v36 = &dbl_8D1398;
  v37 = &dword_8D3994;
  do
  {
    v38 = *(double *)(*v37++ + 40);
    dbl_8D1280 = dbl_8D1280 - v38 * *(v36 - 37);
    dbl_8D13A8 = dbl_8D13A8 - v38 * *v36;
    dbl_8D14D0 = dbl_8D14D0 - v38 * v36[37];
    dbl_8D15F8 = dbl_8D15F8 - v38 * v36[74];
    v39 = v38 * v36[111];
    ++v36;
    dbl_8D1720 = dbl_8D1720 - v39;
  }
  while ( (int)v37 < (int)&dword_8D399C );
  v40 = (double *)&unk_8D00A8;
  v41 = 1.0 / v33;
  v42 = &dword_8D39EC;
  dbl_8D0020 = dbl_8D0270 * v41;
  dbl_8D0028 = dbl_8D0348 * v41;
  do
  {
    v43 = v41 * *(double *)(*v42++ + 40);
    *v40++ = v43;
  }
  while ( (int)v42 < (int)&dword_8D3A00 );
  v44 = &dbl_8D0198;
  v45 = &dword_8D3988;
  dbl_8D3A50 = (dbl_8D3A50 - (dbl_8D3A48 * dbl_8D0000 + v28 * dbl_8CFFF8)) * v41;
  v46 = dbl_8D0100;
  do
  {
    v47 = *(double *)(*v45++ + 48);
    dbl_8D0100 = v46 - v47 * *(v44 - 25);
    v46 = dbl_8D0100;
    v48 = v47 * *v44++;
    dbl_8D01C8 = dbl_8D01C8 - v48;
  }
  while ( (int)v45 < (int)&dword_8D3994 );
  v49 = &dbl_8D0D70;
  v50 = &dword_8D3988;
  do
  {
    v51 = *(double *)(*v50++ + 48);
    dbl_8D0C60 = dbl_8D0C60 - v51 * *(v49 - 40);
    dbl_8D0DA0 = dbl_8D0DA0 - v51 * *v49;
    dbl_8D0EE0 = dbl_8D0EE0 - v51 * v49[40];
    dbl_8D1020 = dbl_8D1020 - v51 * v49[80];
    v52 = v51 * v49[120];
    ++v49;
    dbl_8D1160 = dbl_8D1160 - v52;
  }
  while ( (int)v50 < (int)&dword_8D3994 );
  v53 = (double *)&unk_8D0170;
  v54 = 1.0 / dbl_8D0100;
  v55 = &dword_8D39D8;
  dbl_8D0108 = dbl_8D01C8 * (1.0 / dbl_8D0100);
  do
  {
    v56 = v54 * *(double *)(*v55++ + 48);
    *v53++ = v56;
  }
  while ( (int)v55 < (int)&dword_8D39EC );
  for ( i = 0; i < 24; i += 8 )
  {
    v58 = *(double *)(i + 9255464) * *(double *)(i + 9240784);
    dbl_8D3A58 = dbl_8D3A58 - v58;
  }
  v59 = &dbl_8D0198;
  v60 = &dword_8D3988;
  dbl_8D3A58 = dbl_8D3A58 * v54;
  do
  {
    v61 = *(double *)(*v60++ + 56);
    v62 = v61 * *v59++;
    dbl_8D01D0 = dbl_8D01D0 - v62;
  }
  while ( (int)v60 < (int)&dword_8D3994 );
  v63 = &dbl_8D0D70;
  v64 = &dword_8D3988;
  dbl_8D01D0 = dbl_8D01D0 - dbl_8D01C8 * dbl_8D0108;
  v65 = dbl_8D1028;
  v66 = dbl_8D0EE8;
  v67 = dbl_8D0DA8;
  v68 = dbl_8D0C68;
  do
  {
    v69 = *(double *)(*v64++ + 56);
    dbl_8D0C68 = v68 - v69 * *(v63 - 40);
    v68 = dbl_8D0C68;
    dbl_8D0DA8 = v67 - v69 * *v63;
    v67 = dbl_8D0DA8;
    dbl_8D0EE8 = v66 - v69 * v63[40];
    v66 = dbl_8D0EE8;
    v70 = v65 - v69 * v63[80];
    dbl_8D1028 = v70;
    v65 = v70;
    v71 = v69 * v63[120];
    ++v63;
    dbl_8D1168 = dbl_8D1168 - v71;
  }
  while ( (int)v64 < (int)&dword_8D3994 );
  v72 = (double *)&unk_8D0238;
  v73 = &dword_8D39D8;
  dbl_8D0C68 = dbl_8D0C68 - dbl_8D0108 * dbl_8D0C60;
  dbl_8D0DA8 = dbl_8D0DA8 - dbl_8D0108 * dbl_8D0DA0;
  dbl_8D0EE8 = dbl_8D0EE8 - dbl_8D0108 * dbl_8D0EE0;
  dbl_8D1028 = v70 - dbl_8D0108 * dbl_8D1020;
  dbl_8D1168 = dbl_8D1168 - dbl_8D0108 * dbl_8D1160;
  v74 = 1.0 / dbl_8D01D0;
  do
  {
    v75 = v74 * *(double *)(*v73++ + 56);
    *v72++ = v75;
  }
  while ( (int)v73 < (int)&dword_8D39EC );
  for ( j = 0; j < 24; j += 8 )
  {
    v77 = *(double *)(j + 9240984) * *(double *)(j + 9255464);
    dbl_8D3A60 = dbl_8D3A60 - v77;
  }
  v78 = &dbl_8D0338;
  v79 = &dword_8D3994;
  dbl_8D3A60 = (dbl_8D3A60 - dbl_8D3A58 * dbl_8D01C8) * v74;
  v80 = dbl_8D3A60;
  v81 = dbl_8D0288;
  do
  {
    v82 = *(double *)(*v79++ + 64);
    dbl_8D0288 = v81 - v82 * *(v78 - 27);
    v81 = dbl_8D0288;
    v83 = v82 * *v78++;
    dbl_8D0360 = dbl_8D0360 - v83;
  }
  while ( (int)v79 < (int)&dword_8D39A0 );
  v84 = &dbl_8D1398;
  v85 = &dword_8D3994;
  do
  {
    v86 = *(double *)(*v85++ + 64);
    dbl_8D1298 = dbl_8D1298 - v86 * *(v84 - 37);
    dbl_8D13C0 = dbl_8D13C0 - v86 * *v84;
    dbl_8D14E8 = dbl_8D14E8 - v86 * v84[37];
    dbl_8D1610 = dbl_8D1610 - v86 * v84[74];
    v87 = v86 * v84[111];
    ++v84;
    dbl_8D1738 = dbl_8D1738 - v87;
  }
  while ( (int)v85 < (int)&dword_8D39A0 );
  v88 = (double *)&unk_8D0310;
  v89 = 1.0 / dbl_8D0288;
  v90 = &dword_8D39EC;
  dbl_8D0290 = dbl_8D0360 * (1.0 / dbl_8D0288);
  do
  {
    v91 = v89 * *(double *)(*v90++ + 64);
    *v88++ = v91;
  }
  while ( (int)v90 < (int)&dword_8D3A00 );
  for ( k = 0; k < 24; k += 8 )
  {
    v93 = *(double *)(k + 9255488) * *(double *)(k + 9241184);
    dbl_8D3A68 = dbl_8D3A68 - v93;
  }
  v94 = &dbl_8D0338;
  v95 = &dword_8D3994;
  dbl_8D3A68 = dbl_8D3A68 * v89;
  do
  {
    v96 = *(double *)(*v95++ + 72);
    v97 = v96 * *v94++;
    dbl_8D0368 = dbl_8D0368 - v97;
  }
  while ( (int)v95 < (int)&dword_8D39A0 );
  v98 = &dbl_8D1398;
  v99 = &dword_8D3994;
  dbl_8D0368 = dbl_8D0368 - dbl_8D0360 * dbl_8D0290;
  v100 = dbl_8D14F0;
  v101 = dbl_8D13C8;
  v102 = dbl_8D12A0;
  do
  {
    v103 = *(double *)(*v99++ + 72);
    dbl_8D12A0 = v102 - v103 * *(v98 - 37);
    v102 = dbl_8D12A0;
    dbl_8D13C8 = v101 - v103 * *v98;
    v101 = dbl_8D13C8;
    dbl_8D14F0 = v100 - v103 * v98[37];
    v100 = dbl_8D14F0;
    dbl_8D1618 = dbl_8D1618 - v103 * v98[74];
    v104 = v103 * v98[111];
    ++v98;
    dbl_8D1740 = dbl_8D1740 - v104;
  }
  while ( (int)v99 < (int)&dword_8D39A0 );
  v105 = (double *)&unk_8D03E8;
  v106 = &dword_8D39EC;
  dbl_8D12A0 = dbl_8D12A0 - dbl_8D0290 * dbl_8D1298;
  dbl_8D13C8 = dbl_8D13C8 - dbl_8D0290 * dbl_8D13C0;
  dbl_8D14F0 = dbl_8D14F0 - dbl_8D0290 * dbl_8D14E8;
  dbl_8D1618 = dbl_8D1618 - dbl_8D1610 * dbl_8D0290;
  dbl_8D1740 = dbl_8D1740 - dbl_8D0290 * dbl_8D1738;
  v107 = 1.0 / dbl_8D0368;
  do
  {
    v108 = v107 * *(double *)(*v106++ + 72);
    *v105++ = v108;
  }
  while ( (int)v106 < (int)&dword_8D3A00 );
  for ( m = 0; m < 24; m += 8 )
  {
    v110 = *(double *)(m + 9255488) * *(double *)(m + 9241400);
    dbl_8D3A70 = dbl_8D3A70 - v110;
  }
  v111 = (double *)&unk_8D04B0;
  v112 = &dword_8D3A00;
  dbl_8D3A70 = (dbl_8D3A70 - dbl_8D3A68 * dbl_8D0360) * v107;
  v113 = dbl_8D3A70;
  v114 = 1.0 / dbl_8D0410;
  dbl_8D0418 = dbl_8D04D8 * (1.0 / dbl_8D0410);
  dbl_8D0420 = dbl_8D05A0 * (1.0 / dbl_8D0410);
  dbl_8D0440 = dbl_8D08F0 * (1.0 / dbl_8D0410);
  dbl_8D0448 = dbl_8D09B8 * (1.0 / dbl_8D0410);
  do
  {
    v115 = v114 * *(double *)(*v112++ + 80);
    *v111++ = v115;
  }
  while ( (int)v112 < (int)&dword_8D3A14 );
  v116 = (double *)&unk_8D0578;
  v117 = &dword_8D3A00;
  dbl_8D3A78 = dbl_8D3A78 * v114;
  v118 = dbl_8D3A78;
  dbl_8D04E0 = dbl_8D04E0 - dbl_8D04D8 * dbl_8D0418;
  dbl_8D05A8 = dbl_8D05A8 - dbl_8D05A0 * dbl_8D0418;
  dbl_8D08F8 = dbl_8D08F8 - dbl_8D08F0 * dbl_8D0418;
  dbl_8D09C0 = dbl_8D09C0 - dbl_8D09B8 * dbl_8D0418;
  dbl_8D1840 = dbl_8D1840 - dbl_8D1838 * dbl_8D0418;
  dbl_8D1930 = dbl_8D1930 - dbl_8D1928 * dbl_8D0418;
  dbl_8D1A20 = dbl_8D1A20 - dbl_8D1A18 * dbl_8D0418;
  dbl_8D1B10 = dbl_8D1B10 - dbl_8D1B08 * dbl_8D0418;
  dbl_8D1C00 = dbl_8D1C00 - dbl_8D1BF8 * dbl_8D0418;
  v119 = 1.0 / dbl_8D04E0;
  dbl_8D04E8 = dbl_8D05A8 * (1.0 / dbl_8D04E0);
  dbl_8D0508 = dbl_8D08F8 * (1.0 / dbl_8D04E0);
  dbl_8D0510 = dbl_8D09C0 * (1.0 / dbl_8D04E0);
  do
  {
    v120 = v119 * *(double *)(*v117++ + 88);
    *v116++ = v120;
  }
  while ( (int)v117 < (int)&dword_8D3A14 );
  v121 = &dbl_8D09B8;
  v122 = &dword_8D39B0;
  dbl_8D3A80 = (dbl_8D3A80 - v118 * dbl_8D04D8) * v119;
  v123 = dbl_8D05B0 - (dbl_8D04E8 * dbl_8D05A8 + dbl_8D0420 * dbl_8D05A0);
  dbl_8D05B0 = v123;
  do
  {
    v124 = *(double *)(*v122++ + 96);
    dbl_8D0900 = dbl_8D0900 - v124 * *(v121 - 25);
    v125 = v124 * *v121++;
    dbl_8D09C8 = dbl_8D09C8 - v125;
  }
  while ( (int)v122 < (int)&dword_8D39B8 );
  v126 = &dbl_8D1928;
  v127 = &dword_8D39B0;
  do
  {
    v128 = *(double *)(*v127++ + 96);
    dbl_8D1848 = dbl_8D1848 - v128 * *(v126 - 30);
    dbl_8D1938 = dbl_8D1938 - v128 * *v126;
    dbl_8D1A28 = dbl_8D1A28 - v128 * v126[30];
    dbl_8D1B18 = dbl_8D1B18 - v128 * v126[60];
    v129 = v128 * v126[90];
    ++v126;
    dbl_8D1C08 = dbl_8D1C08 - v129;
  }
  while ( (int)v127 < (int)&dword_8D39B8 );
  v130 = (double *)&unk_8D0640;
  v131 = 1.0 / v123;
  v132 = &dword_8D3A00;
  dbl_8D05D0 = dbl_8D0900 * v131;
  dbl_8D05D8 = dbl_8D09C8 * v131;
  do
  {
    v133 = v131 * *(double *)(*v132++ + 96);
    *v130++ = v133;
  }
  while ( (int)v132 < (int)&dword_8D3A14 );
  v134 = (double *)&unk_8D0718;
  v135 = &dword_8D3A14;
  dbl_8D3A88 = (dbl_8D3A88 - (dbl_8D3A80 * dbl_8D05A8 + v118 * dbl_8D05A0)) * v131;
  v136 = 1.0 / dbl_8D0668;
  dbl_8D0670 = dbl_8D0740 * (1.0 / dbl_8D0668);
  dbl_8D0678 = dbl_8D0818 * (1.0 / dbl_8D0668);
  dbl_8D0690 = dbl_8D0A80 * (1.0 / dbl_8D0668);
  dbl_8D0698 = dbl_8D0B58 * (1.0 / dbl_8D0668);
  do
  {
    v137 = v136 * *(double *)(*v135++ + 104);
    *v134++ = v137;
  }
  while ( (int)v135 < (int)&dbl_8D3A28 );
  v138 = (double *)&unk_8D07F0;
  v139 = &dword_8D3A14;
  dbl_8D3A90 = dbl_8D3A90 * v136;
  v140 = dbl_8D3A90;
  dbl_8D0748 = dbl_8D0748 - dbl_8D0740 * dbl_8D0670;
  dbl_8D0820 = dbl_8D0820 - dbl_8D0818 * dbl_8D0670;
  dbl_8D0A88 = dbl_8D0A88 - dbl_8D0A80 * dbl_8D0670;
  dbl_8D0B60 = dbl_8D0B60 - dbl_8D0B58 * dbl_8D0670;
  dbl_8D1CF0 = dbl_8D1CF0 - dbl_8D1CE8 * dbl_8D0670;
  dbl_8D1DC8 = dbl_8D1DC8 - dbl_8D1DC0 * dbl_8D0670;
  dbl_8D1EA0 = dbl_8D1EA0 - dbl_8D1E98 * dbl_8D0670;
  dbl_8D1F78 = dbl_8D1F78 - dbl_8D1F70 * dbl_8D0670;
  dbl_8D2050 = dbl_8D2050 - dbl_8D2048 * dbl_8D0670;
  v141 = 1.0 / dbl_8D0748;
  dbl_8D0750 = dbl_8D0820 * (1.0 / dbl_8D0748);
  dbl_8D0768 = dbl_8D0A88 * (1.0 / dbl_8D0748);
  dbl_8D0770 = dbl_8D0B60 * (1.0 / dbl_8D0748);
  do
  {
    v142 = v141 * *(double *)(*v139++ + 112);
    *v138++ = v142;
  }
  while ( (int)v139 < (int)&dbl_8D3A28 );
  v143 = &dbl_8D0B58;
  v144 = &dword_8D39BC;
  dbl_8D3A98 = (dbl_8D3A98 - v140 * dbl_8D0740) * v141;
  v145 = dbl_8D0828 - (dbl_8D0678 * dbl_8D0818 + dbl_8D0750 * dbl_8D0820);
  dbl_8D0828 = v145;
  do
  {
    v146 = *(double *)(*v144++ + 120);
    dbl_8D0A90 = dbl_8D0A90 - v146 * *(v143 - 27);
    v147 = v146 * *v143++;
    dbl_8D0B68 = dbl_8D0B68 - v147;
  }
  while ( (int)v144 < (int)&dword_8D39C4 );
  v148 = &dbl_8D1DC0;
  v149 = &dword_8D39BC;
  do
  {
    v150 = *(double *)(*v149++ + 120);
    dbl_8D1CF8 = dbl_8D1CF8 - v150 * *(v148 - 27);
    dbl_8D1DD0 = dbl_8D1DD0 - v150 * *v148;
    dbl_8D1EA8 = dbl_8D1EA8 - v150 * v148[27];
    dbl_8D1F80 = dbl_8D1F80 - v150 * v148[54];
    v151 = v150 * v148[81];
    ++v148;
    dbl_8D2058 = dbl_8D2058 - v151;
  }
  while ( (int)v149 < (int)&dword_8D39C4 );
  v152 = (double *)&unk_8D08C8;
  v153 = 1.0 / v145;
  v154 = &dword_8D3A14;
  dbl_8D0840 = dbl_8D0A90 * v153;
  dbl_8D0848 = dbl_8D0B68 * v153;
  do
  {
    v155 = v153 * *(double *)(*v154++ + 120);
    *v152++ = v155;
  }
  while ( (int)v154 < (int)&dbl_8D3A28 );
  v156 = &dbl_8D09B8;
  v157 = &dword_8D39B0;
  dbl_8D3AA0 = (dbl_8D3AA0 - (v140 * dbl_8D0818 + dbl_8D3A98 * dbl_8D0820)) * v153;
  v158 = dbl_8D0920;
  do
  {
    v159 = *(double *)(*v157++ + 128);
    dbl_8D0920 = v158 - v159 * *(v156 - 25);
    v158 = dbl_8D0920;
    v160 = v159 * *v156++;
    dbl_8D09E8 = dbl_8D09E8 - v160;
  }
  while ( (int)v157 < (int)&dword_8D39BC );
  v161 = &dbl_8D1928;
  v162 = &dword_8D39B0;
  do
  {
    v163 = *(double *)(*v162++ + 128);
    dbl_8D1868 = dbl_8D1868 - v163 * *(v161 - 30);
    dbl_8D1958 = dbl_8D1958 - v163 * *v161;
    dbl_8D1A48 = dbl_8D1A48 - v163 * v161[30];
    dbl_8D1B38 = dbl_8D1B38 - v163 * v161[60];
    v164 = v163 * v161[90];
    ++v161;
    dbl_8D1C28 = dbl_8D1C28 - v164;
  }
  while ( (int)v162 < (int)&dword_8D39BC );
  v165 = (double *)&unk_8D0990;
  v166 = 1.0 / dbl_8D0920;
  v167 = &dword_8D3A00;
  dbl_8D0928 = dbl_8D09E8 * (1.0 / dbl_8D0920);
  do
  {
    v168 = v166 * *(double *)(*v167++ + 128);
    *v165++ = v168;
  }
  while ( (int)v167 < (int)&dword_8D3A14 );
  for ( n = 0; n < 24; n += 8 )
  {
    v170 = *(double *)(n + 9255544) * *(double *)(n + 9242864);
    dbl_8D3AA8 = dbl_8D3AA8 - v170;
  }
  v171 = &dbl_8D09B8;
  v172 = &dword_8D39B0;
  dbl_8D3AA8 = dbl_8D3AA8 * v166;
  do
  {
    v173 = *(double *)(*v172++ + 136);
    v174 = v173 * *v171++;
    dbl_8D09F0 = dbl_8D09F0 - v174;
  }
  while ( (int)v172 < (int)&dword_8D39BC );
  v175 = &dbl_8D1928;
  v176 = &dword_8D39B0;
  dbl_8D09F0 = dbl_8D09F0 - dbl_8D09E8 * dbl_8D0928;
  v177 = dbl_8D1870;
  do
  {
    v178 = *(double *)(*v176++ + 136);
    dbl_8D1870 = v177 - v178 * *(v175 - 30);
    v177 = dbl_8D1870;
    dbl_8D1960 = dbl_8D1960 - v178 * *v175;
    dbl_8D1A50 = dbl_8D1A50 - v178 * v175[30];
    dbl_8D1B40 = dbl_8D1B40 - v178 * v175[60];
    v179 = v178 * v175[90];
    ++v175;
    dbl_8D1C30 = dbl_8D1C30 - v179;
  }
  while ( (int)v176 < (int)&dword_8D39BC );
  v180 = (double *)&unk_8D0A58;
  v181 = &dword_8D3A00;
  dbl_8D1870 = dbl_8D1870 - dbl_8D0928 * dbl_8D1868;
  dbl_8D1960 = dbl_8D1960 - dbl_8D1958 * dbl_8D0928;
  dbl_8D1A50 = dbl_8D1A50 - dbl_8D1A48 * dbl_8D0928;
  dbl_8D1B40 = dbl_8D1B40 - dbl_8D1B38 * dbl_8D0928;
  dbl_8D1C30 = dbl_8D1C30 - dbl_8D0928 * dbl_8D1C28;
  v182 = 1.0 / dbl_8D09F0;
  do
  {
    v183 = v182 * *(double *)(*v181++ + 136);
    *v180++ = v183;
  }
  while ( (int)v181 < (int)&dword_8D3A14 );
  for ( ii = 0; ii < 24; ii += 8 )
  {
    v185 = *(double *)(ii + 9255544) * *(double *)(ii + 9243064);
    dbl_8D3AB0 = dbl_8D3AB0 - v185;
  }
  v186 = &dbl_8D0B58;
  v187 = &dword_8D39BC;
  dbl_8D3AB0 = (dbl_8D3AB0 - dbl_8D3AA8 * dbl_8D09E8) * v182;
  v188 = dbl_8D3AB0;
  v189 = dbl_8D0AA8;
  do
  {
    v190 = *(double *)(*v187++ + 144);
    dbl_8D0AA8 = v189 - v190 * *(v186 - 27);
    v189 = dbl_8D0AA8;
    v191 = v190 * *v186++;
    dbl_8D0B80 = dbl_8D0B80 - v191;
  }
  while ( (int)v187 < (int)&dword_8D39C8 );
  v192 = &dbl_8D1DC0;
  v193 = &dword_8D39BC;
  do
  {
    v194 = *(double *)(*v193++ + 144);
    dbl_8D1D10 = dbl_8D1D10 - v194 * *(v192 - 27);
    dbl_8D1DE8 = dbl_8D1DE8 - v194 * *v192;
    dbl_8D1EC0 = dbl_8D1EC0 - v194 * v192[27];
    dbl_8D1F98 = dbl_8D1F98 - v194 * v192[54];
    v195 = v194 * v192[81];
    ++v192;
    dbl_8D2070 = dbl_8D2070 - v195;
  }
  while ( (int)v193 < (int)&dword_8D39C8 );
  v196 = (double *)&unk_8D0B30;
  v197 = 1.0 / dbl_8D0AA8;
  v198 = &dword_8D3A14;
  dbl_8D0AB0 = dbl_8D0B80 * (1.0 / dbl_8D0AA8);
  do
  {
    v199 = v197 * *(double *)(*v198++ + 144);
    *v196++ = v199;
  }
  while ( (int)v198 < (int)&dbl_8D3A28 );
  for ( jj = 0; jj < 24; jj += 8 )
  {
    v201 = *(double *)(jj + 9255568) * *(double *)(jj + 9243264);
    dbl_8D3AB8 = dbl_8D3AB8 - v201;
  }
  v202 = &dbl_8D0B58;
  v203 = &dword_8D39BC;
  dbl_8D3AB8 = dbl_8D3AB8 * v197;
  do
  {
    v204 = *(double *)(*v203++ + 152);
    v205 = v204 * *v202++;
    dbl_8D0B88 = dbl_8D0B88 - v205;
  }
  while ( (int)v203 < (int)&dword_8D39C8 );
  v206 = &dbl_8D1DC0;
  v207 = &dword_8D39BC;
  dbl_8D0B88 = dbl_8D0B88 - dbl_8D0B80 * dbl_8D0AB0;
  do
  {
    v208 = *(double *)(*v207++ + 152);
    dbl_8D1D18 = dbl_8D1D18 - v208 * *(v206 - 27);
    dbl_8D1DF0 = dbl_8D1DF0 - v208 * *v206;
    dbl_8D1EC8 = dbl_8D1EC8 - v208 * v206[27];
    dbl_8D1FA0 = dbl_8D1FA0 - v208 * v206[54];
    v209 = v208 * v206[81];
    ++v206;
    dbl_8D2078 = dbl_8D2078 - v209;
  }
  while ( (int)v207 < (int)&dword_8D39C8 );
  v210 = (double *)&unk_8D0C08;
  v211 = &dword_8D3A14;
  dbl_8D1D18 = dbl_8D1D18 - dbl_8D1D10 * dbl_8D0AB0;
  dbl_8D1DF0 = dbl_8D1DF0 - dbl_8D1DE8 * dbl_8D0AB0;
  dbl_8D1EC8 = dbl_8D1EC8 - dbl_8D1EC0 * dbl_8D0AB0;
  dbl_8D1FA0 = dbl_8D1FA0 - dbl_8D1F98 * dbl_8D0AB0;
  dbl_8D2078 = dbl_8D2078 - dbl_8D0AB0 * dbl_8D2070;
  v212 = 1.0 / dbl_8D0B88;
  do
  {
    v213 = v212 * *(double *)(*v211++ + 152);
    *v210++ = v213;
  }
  while ( (int)v211 < (int)&dbl_8D3A28 );
  for ( kk = 0; kk < 24; kk += 8 )
  {
    v215 = *(double *)(kk + 9255568) * *(double *)(kk + 9243480);
    dbl_8D3AC0 = dbl_8D3AC0 - v215;
  }
  v216 = &dbl_8D0D70;
  v217 = &dword_8D3988;
  dbl_8D3AC0 = (dbl_8D3AC0 - dbl_8D3AB8 * dbl_8D0B80) * v212;
  v218 = dbl_8D0CD0;
  do
  {
    v219 = *(double *)(*v217++ + 160);
    dbl_8D0CD0 = v218 - v219 * *(v216 - 40);
    v218 = dbl_8D0CD0;
    dbl_8D0E10 = dbl_8D0E10 - v219 * *v216;
    dbl_8D0F50 = dbl_8D0F50 - v219 * v216[40];
    dbl_8D1090 = dbl_8D1090 - v219 * v216[80];
    v220 = v219 * v216[120];
    ++v216;
    dbl_8D11D0 = dbl_8D11D0 - v220;
  }
  while ( (int)v217 < (int)&dword_8D3994 );
  v221 = &dbl_8D0DA0;
  v222 = &dword_8D39A0;
  do
  {
    v223 = *(double *)(*v222++ + 160);
    dbl_8D0CD0 = v218 - v223 * *(v221 - 40);
    v218 = dbl_8D0CD0;
    dbl_8D0E10 = dbl_8D0E10 - v223 * *v221;
    dbl_8D0F50 = dbl_8D0F50 - v223 * v221[40];
    dbl_8D1090 = dbl_8D1090 - v223 * v221[80];
    v224 = v223 * v221[120];
    ++v221;
    dbl_8D11D0 = dbl_8D11D0 - v224;
  }
  while ( (int)v222 < (int)&dword_8D39A8 );
  v225 = &dbl_8D0CD8;
  v226 = &dword_8D39DC;
  v719 = 1.0 / dbl_8D0CD0;
  do
  {
    v227 = v719 * *(double *)(*v226++ + 160);
    *v225++ = v227;
  }
  while ( (int)v226 < (int)&dbl_8D3A28 );
  for ( mm = 0; mm < 24; mm += 8 )
  {
    v229 = *(double *)(mm + 9255464) * *(double *)(mm + 9243696);
    dbl_8D3AC8 = dbl_8D3AC8 - v229;
  }
  v230 = dbl_8D3A58;
  v231 = &dbl_8D0EB0;
  v232 = &dword_8D3988;
  dbl_8D3AC8 = (dbl_8D3AC8 - (v80 * dbl_8D0C68 + dbl_8D3A58 * dbl_8D0C60)) * v719;
  do
  {
    v233 = *(double *)(*v232++ + 168);
    dbl_8D0E18 = dbl_8D0E18 - v233 * *(v231 - 40);
    dbl_8D0F58 = dbl_8D0F58 - v233 * *v231;
    dbl_8D1098 = dbl_8D1098 - v233 * v231[40];
    v234 = v233 * v231[80];
    ++v231;
    dbl_8D11D8 = dbl_8D11D8 - v234;
  }
  while ( (int)v232 < (int)&dword_8D3994 );
  v235 = &dbl_8D0EE0;
  v236 = &dword_8D39A0;
  do
  {
    v237 = *(double *)(*v236++ + 168);
    dbl_8D0E18 = dbl_8D0E18 - v237 * *(v235 - 40);
    dbl_8D0F58 = dbl_8D0F58 - v237 * *v235;
    dbl_8D1098 = dbl_8D1098 - v237 * v235[40];
    v238 = v237 * v235[80];
    ++v235;
    dbl_8D11D8 = dbl_8D11D8 - v238;
  }
  while ( (int)v236 < (int)&dword_8D39A8 );
  dbl_8D0E18 = dbl_8D0E18 - dbl_8D0E10 * dbl_8D0CD8;
  dbl_8D0F58 = dbl_8D0F58 - dbl_8D0F50 * dbl_8D0CD8;
  dbl_8D1098 = dbl_8D1098 - dbl_8D1090 * dbl_8D0CD8;
  dbl_8D11D8 = dbl_8D11D8 - dbl_8D11D0 * dbl_8D0CD8;
  dbl_8D1300 = dbl_8D1300 - dbl_8D12F8 * dbl_8D0CD8;
  dbl_8D1428 = dbl_8D1428 - dbl_8D1420 * dbl_8D0CD8;
  dbl_8D1550 = dbl_8D1550 - dbl_8D1548 * dbl_8D0CD8;
  dbl_8D1678 = dbl_8D1678 - dbl_8D1670 * dbl_8D0CD8;
  dbl_8D17A0 = dbl_8D17A0 - dbl_8D1798 * dbl_8D0CD8;
  dbl_8D1890 = dbl_8D1890 - dbl_8D1888 * dbl_8D0CD8;
  dbl_8D1980 = dbl_8D1980 - dbl_8D1978 * dbl_8D0CD8;
  dbl_8D1A70 = dbl_8D1A70 - dbl_8D1A68 * dbl_8D0CD8;
  dbl_8D1B60 = dbl_8D1B60 - dbl_8D1B58 * dbl_8D0CD8;
  v239 = (double *)&unk_8D0E20;
  dbl_8D1C50 = dbl_8D1C50 - dbl_8D1C48 * dbl_8D0CD8;
  v240 = &dword_8D39E0;
  dbl_8D1D28 = dbl_8D1D28 - dbl_8D1D20 * dbl_8D0CD8;
  dbl_8D1E00 = dbl_8D1E00 - dbl_8D1DF8 * dbl_8D0CD8;
  dbl_8D1ED8 = dbl_8D1ED8 - dbl_8D1ED0 * dbl_8D0CD8;
  dbl_8D1FB0 = dbl_8D1FB0 - dbl_8D1FA8 * dbl_8D0CD8;
  dbl_8D2088 = dbl_8D2088 - dbl_8D2080 * dbl_8D0CD8;
  v720 = 1.0 / dbl_8D0E18;
  do
  {
    v241 = v720 * *(double *)(*v240++ + 168);
    *v239++ = v241;
  }
  while ( (int)v240 < (int)&dbl_8D3A28 );
  for ( nn = 0; nn < 24; nn += 8 )
  {
    v243 = *(double *)(nn + 9244016) * *(double *)(nn + 9255464);
    dbl_8D3AD0 = dbl_8D3AD0 - v243;
  }
  v244 = &dbl_8D0FF0;
  v245 = &dword_8D3988;
  dbl_8D3AD0 = (dbl_8D3AD0 - (v80 * dbl_8D0DA8 + v230 * dbl_8D0DA0 + dbl_8D3AC8 * dbl_8D0E10)) * v720;
  do
  {
    v246 = *(double *)(*v245++ + 176);
    dbl_8D0F60 = dbl_8D0F60 - v246 * *(v244 - 40);
    dbl_8D10A0 = dbl_8D10A0 - v246 * *v244;
    v247 = v246 * v244[40];
    ++v244;
    dbl_8D11E0 = dbl_8D11E0 - v247;
  }
  while ( (int)v245 < (int)&dword_8D3994 );
  v248 = &dbl_8D1020;
  v249 = &dword_8D39A0;
  do
  {
    v250 = *(double *)(*v249++ + 176);
    dbl_8D0F60 = dbl_8D0F60 - v250 * *(v248 - 40);
    dbl_8D10A0 = dbl_8D10A0 - v250 * *v248;
    v251 = v250 * v248[40];
    ++v248;
    dbl_8D11E0 = dbl_8D11E0 - v251;
  }
  while ( (int)v249 < (int)&dword_8D39A8 );
  v252 = &dbl_8D1090;
  v253 = &dword_8D39D8;
  do
  {
    v254 = *(double *)(*v253++ + 176);
    dbl_8D0F60 = dbl_8D0F60 - v254 * *(v252 - 40);
    dbl_8D10A0 = dbl_8D10A0 - v254 * *v252;
    v255 = v254 * v252[40];
    ++v252;
    dbl_8D11E0 = dbl_8D11E0 - v255;
  }
  while ( (int)v253 < (int)&dword_8D39E0 );
  v256 = &dbl_8D1420;
  v257 = &dword_8D39D8;
  do
  {
    v258 = *(double *)(*v257++ + 176);
    dbl_8D1308 = dbl_8D1308 - v258 * *(v256 - 37);
    dbl_8D1430 = dbl_8D1430 - v258 * *v256;
    dbl_8D1558 = dbl_8D1558 - v258 * v256[37];
    dbl_8D1680 = dbl_8D1680 - v258 * v256[74];
    dbl_8D17A8 = dbl_8D17A8 - v258 * v256[111];
    dbl_8D1898 = dbl_8D1898 - v258 * v256[141];
    dbl_8D1988 = dbl_8D1988 - v258 * v256[171];
    dbl_8D1A78 = dbl_8D1A78 - v258 * v256[201];
    dbl_8D1B68 = dbl_8D1B68 - v258 * v256[231];
    dbl_8D1C58 = dbl_8D1C58 - v258 * v256[261];
    dbl_8D1D30 = dbl_8D1D30 - v258 * v256[288];
    dbl_8D1E08 = dbl_8D1E08 - v258 * v256[315];
    dbl_8D1EE0 = dbl_8D1EE0 - v258 * v256[342];
    dbl_8D1FB8 = dbl_8D1FB8 - v258 * v256[369];
    v259 = v258 * v256[396];
    ++v256;
    dbl_8D2090 = dbl_8D2090 - v259;
  }
  while ( (int)v257 < (int)&dword_8D39E0 );
  v260 = (double *)&unk_8D0F68;
  v261 = &dword_8D39E4;
  v721 = 1.0 / dbl_8D0F60;
  do
  {
    v262 = v721 * *(double *)(*v261++ + 176);
    *v260++ = v262;
  }
  while ( (int)v261 < (int)&dbl_8D3A28 );
  for ( i1 = 0; i1 < 24; i1 += 8 )
  {
    v264 = *(double *)(i1 + 9244336) * *(double *)(i1 + 9255464);
    dbl_8D3AD8 = dbl_8D3AD8 - v264;
  }
  v265 = &dbl_8D1130;
  v266 = &dword_8D3988;
  dbl_8D3AD8 = (dbl_8D3AD8 - (v80 * dbl_8D0EE8 + v230 * dbl_8D0EE0 + dbl_8D3AD0 * dbl_8D0F58 + dbl_8D3AC8 * dbl_8D0F50))
             * v721;
  v267 = dbl_8D10A8;
  do
  {
    v268 = *(double *)(*v266++ + 184);
    dbl_8D10A8 = v267 - v268 * *(v265 - 40);
    v267 = dbl_8D10A8;
    v269 = v268 * *v265++;
    dbl_8D11E8 = dbl_8D11E8 - v269;
  }
  while ( (int)v266 < (int)&dword_8D3994 );
  v270 = &dbl_8D1160;
  v271 = &dword_8D39A0;
  do
  {
    v272 = *(double *)(*v271++ + 184);
    dbl_8D10A8 = v267 - v272 * *(v270 - 40);
    v267 = dbl_8D10A8;
    v273 = v272 * *v270++;
    dbl_8D11E8 = dbl_8D11E8 - v273;
  }
  while ( (int)v271 < (int)&dword_8D39A8 );
  v274 = &dbl_8D11D0;
  v275 = &dword_8D39D8;
  do
  {
    v276 = *(double *)(*v275++ + 184);
    dbl_8D10A8 = v267 - v276 * *(v274 - 40);
    v267 = dbl_8D10A8;
    v277 = v276 * *v274++;
    dbl_8D11E8 = dbl_8D11E8 - v277;
  }
  while ( (int)v275 < (int)&dword_8D39E4 );
  v278 = &dbl_8D1420;
  v279 = &dword_8D39D8;
  do
  {
    v280 = *(double *)(*v279++ + 184);
    dbl_8D1310 = dbl_8D1310 - v280 * *(v278 - 37);
    dbl_8D1438 = dbl_8D1438 - v280 * *v278;
    dbl_8D1560 = dbl_8D1560 - v280 * v278[37];
    dbl_8D1688 = dbl_8D1688 - v280 * v278[74];
    dbl_8D17B0 = dbl_8D17B0 - v280 * v278[111];
    dbl_8D18A0 = dbl_8D18A0 - v280 * v278[141];
    dbl_8D1990 = dbl_8D1990 - v280 * v278[171];
    dbl_8D1A80 = dbl_8D1A80 - v280 * v278[201];
    dbl_8D1B70 = dbl_8D1B70 - v280 * v278[231];
    dbl_8D1C60 = dbl_8D1C60 - v280 * v278[261];
    dbl_8D1D38 = dbl_8D1D38 - v280 * v278[288];
    dbl_8D1E10 = dbl_8D1E10 - v280 * v278[315];
    dbl_8D1EE8 = dbl_8D1EE8 - v280 * v278[342];
    dbl_8D1FC0 = dbl_8D1FC0 - v280 * v278[369];
    v281 = v280 * v278[396];
    ++v278;
    dbl_8D2098 = dbl_8D2098 - v281;
  }
  while ( (int)v279 < (int)&dword_8D39E4 );
  v282 = (double *)&unk_8D10B0;
  v283 = &dword_8D39E8;
  v722 = 1.0 / dbl_8D10A8;
  do
  {
    v284 = v722 * *(double *)(*v283++ + 184);
    *v282++ = v284;
  }
  while ( (int)v283 < (int)&dbl_8D3A28 );
  v285 = dbl_8D3AE0;
  for ( i2 = 0; i2 < 24; i2 += 8 )
  {
    v287 = *(double *)(i2 + 9244656) * *(double *)(i2 + 9255464);
    dbl_8D3AE0 = v285 - v287;
    v285 = dbl_8D3AE0;
  }
  for ( i3 = 0; i3 < 24; i3 += 8 )
  {
    v289 = *(double *)(i3 + 9244816) * *(double *)(i3 + 9255624);
    dbl_8D3AE0 = v285 - v289;
    v285 = dbl_8D3AE0;
  }
  v290 = &dbl_8D1130;
  v291 = &dword_8D3988;
  dbl_8D3AE0 = (dbl_8D3AE0 - (v80 * dbl_8D1028 + v230 * dbl_8D1020)) * v722;
  v292 = dbl_8D11F0;
  do
  {
    v293 = *(double *)(*v291++ + 192);
    v294 = v293 * *v290++;
    dbl_8D11F0 = v292 - v294;
    v292 = dbl_8D11F0;
  }
  while ( (int)v291 < (int)&dword_8D3994 );
  v295 = &dbl_8D11D0;
  v296 = &dword_8D39D8;
  do
  {
    v297 = *(double *)(*v296++ + 192);
    v298 = v297 * *v295++;
    dbl_8D11F0 = v292 - v298;
    v292 = dbl_8D11F0;
  }
  while ( (int)v296 < (int)&dword_8D39E8 );
  v299 = &dbl_8D1420;
  v300 = &dword_8D39D8;
  dbl_8D11F0 = dbl_8D11F0 - (dbl_8D0258 * dbl_8D1168 + dbl_8D0190 * dbl_8D1160);
  do
  {
    v301 = *(double *)(*v300++ + 192);
    dbl_8D1318 = dbl_8D1318 - v301 * *(v299 - 37);
    dbl_8D1440 = dbl_8D1440 - v301 * *v299;
    dbl_8D1568 = dbl_8D1568 - v301 * v299[37];
    dbl_8D1690 = dbl_8D1690 - v301 * v299[74];
    dbl_8D17B8 = dbl_8D17B8 - v301 * v299[111];
    dbl_8D18A8 = dbl_8D18A8 - v301 * v299[141];
    dbl_8D1998 = dbl_8D1998 - v301 * v299[171];
    dbl_8D1A88 = dbl_8D1A88 - v301 * v299[201];
    dbl_8D1B78 = dbl_8D1B78 - v301 * v299[231];
    dbl_8D1C68 = dbl_8D1C68 - v301 * v299[261];
    dbl_8D1D40 = dbl_8D1D40 - v301 * v299[288];
    dbl_8D1E18 = dbl_8D1E18 - v301 * v299[315];
    dbl_8D1EF0 = dbl_8D1EF0 - v301 * v299[342];
    dbl_8D1FC8 = dbl_8D1FC8 - v301 * v299[369];
    v302 = v301 * v299[396];
    ++v299;
    dbl_8D20A0 = dbl_8D20A0 - v302;
  }
  while ( (int)v300 < (int)&dword_8D39E8 );
  v303 = (double *)&unk_8D11F8;
  v304 = &dword_8D39EC;
  v723 = 1.0 / dbl_8D11F0;
  do
  {
    v305 = v723 * *(double *)(*v304++ + 192);
    *v303++ = v305;
  }
  while ( (int)v304 < (int)&dbl_8D3A28 );
  v306 = dbl_8D3AE8;
  for ( i4 = 0; i4 < 24; i4 += 8 )
  {
    v308 = *(double *)(i4 + 9244976) * *(double *)(i4 + 9255464);
    dbl_8D3AE8 = v306 - v308;
    v306 = dbl_8D3AE8;
  }
  for ( i5 = 0; i5 < 32; i5 += 8 )
  {
    v310 = *(double *)(i5 + 9255624) * *(double *)(i5 + 9245136);
    dbl_8D3AE8 = v306 - v310;
    v306 = dbl_8D3AE8;
  }
  v311 = &dbl_8D1398;
  v312 = &dword_8D3994;
  dbl_8D3AE8 = (dbl_8D3AE8 - (v80 * dbl_8D1168 + v230 * dbl_8D1160)) * v723;
  v313 = dbl_8D1320;
  do
  {
    v314 = *(double *)(*v312++ + 200);
    dbl_8D1320 = v313 - v314 * *(v311 - 37);
    v313 = dbl_8D1320;
    dbl_8D1448 = dbl_8D1448 - v314 * *v311;
    dbl_8D1570 = dbl_8D1570 - v314 * v311[37];
    dbl_8D1698 = dbl_8D1698 - v314 * v311[74];
    v315 = v314 * v311[111];
    ++v311;
    dbl_8D17C0 = dbl_8D17C0 - v315;
  }
  while ( (int)v312 < (int)&dword_8D39A0 );
  v316 = &dbl_8D13C0;
  v317 = &dword_8D39A8;
  do
  {
    v318 = *(double *)(*v317++ + 200);
    dbl_8D1320 = v313 - v318 * *(v316 - 37);
    v313 = dbl_8D1320;
    dbl_8D1448 = dbl_8D1448 - v318 * *v316;
    dbl_8D1570 = dbl_8D1570 - v318 * v316[37];
    dbl_8D1698 = dbl_8D1698 - v318 * v316[74];
    v319 = v318 * v316[111];
    ++v316;
    dbl_8D17C0 = dbl_8D17C0 - v319;
  }
  while ( (int)v317 < (int)&dword_8D39B0 );
  v320 = &dbl_8D1420;
  v321 = &dword_8D39D8;
  do
  {
    v322 = *(double *)(*v321++ + 200);
    dbl_8D1320 = v313 - v322 * *(v320 - 37);
    v313 = dbl_8D1320;
    dbl_8D1448 = dbl_8D1448 - v322 * *v320;
    dbl_8D1570 = dbl_8D1570 - v322 * v320[37];
    dbl_8D1698 = dbl_8D1698 - v322 * v320[74];
    v323 = v322 * v320[111];
    ++v320;
    dbl_8D17C0 = dbl_8D17C0 - v323;
  }
  while ( (int)v321 < (int)&dword_8D39EC );
  v324 = &dbl_8D1978;
  v325 = &dword_8D39D8;
  do
  {
    v326 = *(double *)(*v325++ + 200);
    dbl_8D18B0 = dbl_8D18B0 - v326 * *(v324 - 30);
    dbl_8D19A0 = dbl_8D19A0 - v326 * *v324;
    dbl_8D1A90 = dbl_8D1A90 - v326 * v324[30];
    dbl_8D1B80 = dbl_8D1B80 - v326 * v324[60];
    dbl_8D1C70 = dbl_8D1C70 - v326 * v324[90];
    dbl_8D1D48 = dbl_8D1D48 - v326 * v324[117];
    dbl_8D1E20 = dbl_8D1E20 - v326 * v324[144];
    dbl_8D1EF8 = dbl_8D1EF8 - v326 * v324[171];
    dbl_8D1FD0 = dbl_8D1FD0 - v326 * v324[198];
    v327 = v326 * v324[225];
    ++v324;
    dbl_8D20A8 = dbl_8D20A8 - v327;
  }
  while ( (int)v325 < (int)&dword_8D39EC );
  v328 = (double *)&unk_8D1328;
  v329 = &dword_8D39F0;
  v724 = 1.0 / dbl_8D1320;
  do
  {
    v330 = v724 * *(double *)(*v329++ + 200);
    *v328++ = v330;
  }
  while ( (int)v329 < (int)&dbl_8D3A28 );
  v331 = dbl_8D3AF0;
  for ( i6 = 0; i6 < 24; i6 += 8 )
  {
    v333 = *(double *)(i6 + 9255488) * *(double *)(i6 + 9245296);
    dbl_8D3AF0 = v331 - v333;
    v331 = dbl_8D3AF0;
  }
  for ( i7 = 0; i7 < 40; i7 += 8 )
  {
    v335 = *(double *)(i7 + 9255624) * *(double *)(i7 + 9245432);
    dbl_8D3AF0 = v331 - v335;
    v331 = dbl_8D3AF0;
  }
  v336 = &dbl_8D14C0;
  v337 = dbl_8D3A68;
  v338 = &dword_8D3994;
  dbl_8D3AF0 = (dbl_8D3AF0 - (v113 * dbl_8D12A0 + dbl_8D3A68 * dbl_8D1298)) * v724;
  do
  {
    v339 = *(double *)(*v338++ + 208);
    dbl_8D1450 = dbl_8D1450 - v339 * *(v336 - 37);
    dbl_8D1578 = dbl_8D1578 - v339 * *v336;
    dbl_8D16A0 = dbl_8D16A0 - v339 * v336[37];
    v340 = v339 * v336[74];
    ++v336;
    dbl_8D17C8 = dbl_8D17C8 - v340;
  }
  while ( (int)v338 < (int)&dword_8D39A0 );
  v341 = &dbl_8D14E8;
  v342 = &dword_8D39A8;
  do
  {
    v343 = *(double *)(*v342++ + 208);
    dbl_8D1450 = dbl_8D1450 - v343 * *(v341 - 37);
    dbl_8D1578 = dbl_8D1578 - v343 * *v341;
    dbl_8D16A0 = dbl_8D16A0 - v343 * v341[37];
    v344 = v343 * v341[74];
    ++v341;
    dbl_8D17C8 = dbl_8D17C8 - v344;
  }
  while ( (int)v342 < (int)&dword_8D39B0 );
  v345 = &dbl_8D1548;
  v346 = &dword_8D39D8;
  do
  {
    v347 = *(double *)(*v346++ + 208);
    dbl_8D1450 = dbl_8D1450 - v347 * *(v345 - 37);
    dbl_8D1578 = dbl_8D1578 - v347 * *v345;
    dbl_8D16A0 = dbl_8D16A0 - v347 * v345[37];
    v348 = v347 * v345[74];
    ++v345;
    dbl_8D17C8 = dbl_8D17C8 - v348;
  }
  while ( (int)v346 < (int)&dword_8D39F0 );
  v349 = &dbl_8D1978;
  v350 = &dword_8D39D8;
  do
  {
    v351 = *(double *)(*v350++ + 208);
    dbl_8D18B8 = dbl_8D18B8 - v351 * *(v349 - 30);
    dbl_8D19A8 = dbl_8D19A8 - v351 * *v349;
    dbl_8D1A98 = dbl_8D1A98 - v351 * v349[30];
    dbl_8D1B88 = dbl_8D1B88 - v351 * v349[60];
    dbl_8D1C78 = dbl_8D1C78 - v351 * v349[90];
    dbl_8D1D50 = dbl_8D1D50 - v351 * v349[117];
    dbl_8D1E28 = dbl_8D1E28 - v351 * v349[144];
    dbl_8D1F00 = dbl_8D1F00 - v351 * v349[171];
    dbl_8D1FD8 = dbl_8D1FD8 - v351 * v349[198];
    v352 = v351 * v349[225];
    ++v349;
    dbl_8D20B0 = dbl_8D20B0 - v352;
  }
  while ( (int)v350 < (int)&dword_8D39F0 );
  v353 = (double *)&unk_8D1458;
  v354 = &dword_8D39F4;
  v725 = 1.0 / dbl_8D1450;
  do
  {
    v355 = v725 * *(double *)(*v354++ + 208);
    *v353++ = v355;
  }
  while ( (int)v354 < (int)&dbl_8D3A28 );
  v356 = dbl_8D3AF8;
  for ( i8 = 0; i8 < 24; i8 += 8 )
  {
    v358 = *(double *)(i8 + 9255488) * *(double *)(i8 + 9245592);
    dbl_8D3AF8 = v356 - v358;
    v356 = dbl_8D3AF8;
  }
  for ( i9 = 0; i9 < 48; i9 += 8 )
  {
    v360 = *(double *)(i9 + 9255624) * *(double *)(i9 + 9245728);
    dbl_8D3AF8 = v356 - v360;
    v356 = dbl_8D3AF8;
  }
  v361 = &dbl_8D15E8;
  v362 = &dword_8D3994;
  dbl_8D3AF8 = (dbl_8D3AF8 - (v113 * dbl_8D13C8 + v337 * dbl_8D13C0)) * v725;
  do
  {
    v363 = *(double *)(*v362++ + 216);
    dbl_8D1580 = dbl_8D1580 - v363 * *(v361 - 37);
    dbl_8D16A8 = dbl_8D16A8 - v363 * *v361;
    v364 = v363 * v361[37];
    ++v361;
    dbl_8D17D0 = dbl_8D17D0 - v364;
  }
  while ( (int)v362 < (int)&dword_8D39A0 );
  v365 = &dbl_8D1610;
  v366 = &dword_8D39A8;
  do
  {
    v367 = *(double *)(*v366++ + 216);
    dbl_8D1580 = dbl_8D1580 - v367 * *(v365 - 37);
    dbl_8D16A8 = dbl_8D16A8 - v367 * *v365;
    v368 = v367 * v365[37];
    ++v365;
    dbl_8D17D0 = dbl_8D17D0 - v368;
  }
  while ( (int)v366 < (int)&dword_8D39B0 );
  v369 = &dbl_8D1670;
  v370 = &dword_8D39D8;
  do
  {
    v371 = *(double *)(*v370++ + 216);
    dbl_8D1580 = dbl_8D1580 - v371 * *(v369 - 37);
    dbl_8D16A8 = dbl_8D16A8 - v371 * *v369;
    v372 = v371 * v369[37];
    ++v369;
    dbl_8D17D0 = dbl_8D17D0 - v372;
  }
  while ( (int)v370 < (int)&dword_8D39F4 );
  v373 = &dbl_8D1978;
  v374 = &dword_8D39D8;
  do
  {
    v375 = *(double *)(*v374++ + 216);
    dbl_8D18C0 = dbl_8D18C0 - v375 * *(v373 - 30);
    dbl_8D19B0 = dbl_8D19B0 - v375 * *v373;
    dbl_8D1AA0 = dbl_8D1AA0 - v375 * v373[30];
    dbl_8D1B90 = dbl_8D1B90 - v375 * v373[60];
    dbl_8D1C80 = dbl_8D1C80 - v375 * v373[90];
    dbl_8D1D58 = dbl_8D1D58 - v375 * v373[117];
    dbl_8D1E30 = dbl_8D1E30 - v375 * v373[144];
    dbl_8D1F08 = dbl_8D1F08 - v375 * v373[171];
    dbl_8D1FE0 = dbl_8D1FE0 - v375 * v373[198];
    v376 = v375 * v373[225];
    ++v373;
    dbl_8D20B8 = dbl_8D20B8 - v376;
  }
  while ( (int)v374 < (int)&dword_8D39F4 );
  v377 = (double *)&unk_8D1588;
  v378 = &dword_8D39F8;
  v726 = 1.0 / dbl_8D1580;
  do
  {
    v379 = v726 * *(double *)(*v378++ + 216);
    *v377++ = v379;
  }
  while ( (int)v378 < (int)&dbl_8D3A28 );
  v380 = dbl_8D3B00;
  for ( i10 = 0; i10 < 24; i10 += 8 )
  {
    v382 = *(double *)(i10 + 9255488) * *(double *)(i10 + 9245888);
    dbl_8D3B00 = v380 - v382;
    v380 = dbl_8D3B00;
  }
  for ( i11 = 0; i11 < 56; i11 += 8 )
  {
    v384 = *(double *)(i11 + 9255624) * *(double *)(i11 + 9246024);
    dbl_8D3B00 = v380 - v384;
    v380 = dbl_8D3B00;
  }
  v385 = &dbl_8D1710;
  v386 = &dword_8D3994;
  dbl_8D3B00 = (dbl_8D3B00 - (v113 * dbl_8D14F0 + v337 * dbl_8D14E8)) * v726;
  v387 = dbl_8D16B0;
  do
  {
    v388 = *(double *)(*v386++ + 224);
    dbl_8D16B0 = v387 - v388 * *(v385 - 37);
    v387 = dbl_8D16B0;
    v389 = v388 * *v385++;
    dbl_8D17D8 = dbl_8D17D8 - v389;
  }
  while ( (int)v386 < (int)&dword_8D39A0 );
  v390 = &dbl_8D1738;
  v391 = &dword_8D39A8;
  do
  {
    v392 = *(double *)(*v391++ + 224);
    dbl_8D16B0 = v387 - v392 * *(v390 - 37);
    v387 = dbl_8D16B0;
    v393 = v392 * *v390++;
    dbl_8D17D8 = dbl_8D17D8 - v393;
  }
  while ( (int)v391 < (int)&dword_8D39B0 );
  v394 = &dbl_8D1798;
  v395 = &dword_8D39D8;
  do
  {
    v396 = *(double *)(*v395++ + 224);
    dbl_8D16B0 = v387 - v396 * *(v394 - 37);
    v387 = dbl_8D16B0;
    v397 = v396 * *v394++;
    dbl_8D17D8 = dbl_8D17D8 - v397;
  }
  while ( (int)v395 < (int)&dword_8D39F8 );
  v398 = &dbl_8D1978;
  v399 = &dword_8D39D8;
  do
  {
    v400 = *(double *)(*v399++ + 224);
    dbl_8D18C8 = dbl_8D18C8 - v400 * *(v398 - 30);
    dbl_8D19B8 = dbl_8D19B8 - v400 * *v398;
    dbl_8D1AA8 = dbl_8D1AA8 - v400 * v398[30];
    dbl_8D1B98 = dbl_8D1B98 - v400 * v398[60];
    dbl_8D1C88 = dbl_8D1C88 - v400 * v398[90];
    dbl_8D1D60 = dbl_8D1D60 - v400 * v398[117];
    dbl_8D1E38 = dbl_8D1E38 - v400 * v398[144];
    dbl_8D1F10 = dbl_8D1F10 - v400 * v398[171];
    dbl_8D1FE8 = dbl_8D1FE8 - v400 * v398[198];
    v401 = v400 * v398[225];
    ++v398;
    dbl_8D20C0 = dbl_8D20C0 - v401;
  }
  while ( (int)v399 < (int)&dword_8D39F8 );
  v402 = (double *)&unk_8D16B8;
  v403 = &dword_8D39FC;
  v727 = 1.0 / dbl_8D16B0;
  do
  {
    v404 = v727 * *(double *)(*v403++ + 224);
    *v402++ = v404;
  }
  while ( (int)v403 < (int)&dbl_8D3A28 );
  v405 = dbl_8D3B08;
  for ( i12 = 0; i12 < 24; i12 += 8 )
  {
    v407 = *(double *)(i12 + 9255488) * *(double *)(i12 + 9246184);
    dbl_8D3B08 = v405 - v407;
    v405 = dbl_8D3B08;
  }
  for ( i13 = 0; i13 < 64; i13 += 8 )
  {
    v409 = *(double *)(i13 + 9255624) * *(double *)(i13 + 9246320);
    dbl_8D3B08 = v405 - v409;
    v405 = dbl_8D3B08;
  }
  v410 = &dbl_8D1710;
  v411 = &dword_8D3994;
  dbl_8D3B08 = (dbl_8D3B08 - (v113 * dbl_8D1618 + v337 * dbl_8D1610)) * v727;
  v412 = dbl_8D17E0;
  do
  {
    v413 = *(double *)(*v411++ + 232);
    v414 = v413 * *v410++;
    dbl_8D17E0 = v412 - v414;
    v412 = dbl_8D17E0;
  }
  while ( (int)v411 < (int)&dword_8D39A0 );
  v415 = &dbl_8D1798;
  v416 = &dword_8D39D8;
  do
  {
    v417 = *(double *)(*v416++ + 232);
    v418 = v417 * *v415++;
    dbl_8D17E0 = v412 - v418;
    v412 = dbl_8D17E0;
  }
  while ( (int)v416 < (int)&dword_8D39FC );
  v419 = &dbl_8D1978;
  v420 = &dword_8D39D8;
  dbl_8D17E0 = dbl_8D17E0 - (dbl_8D0408 * dbl_8D1740 + dbl_8D0330 * dbl_8D1738);
  do
  {
    v421 = *(double *)(*v420++ + 232);
    dbl_8D18D0 = dbl_8D18D0 - v421 * *(v419 - 30);
    dbl_8D19C0 = dbl_8D19C0 - v421 * *v419;
    dbl_8D1AB0 = dbl_8D1AB0 - v421 * v419[30];
    dbl_8D1BA0 = dbl_8D1BA0 - v421 * v419[60];
    dbl_8D1C90 = dbl_8D1C90 - v421 * v419[90];
    dbl_8D1D68 = dbl_8D1D68 - v421 * v419[117];
    dbl_8D1E40 = dbl_8D1E40 - v421 * v419[144];
    dbl_8D1F18 = dbl_8D1F18 - v421 * v419[171];
    dbl_8D1FF0 = dbl_8D1FF0 - v421 * v419[198];
    v422 = v421 * v419[225];
    ++v419;
    dbl_8D20C8 = dbl_8D20C8 - v422;
  }
  while ( (int)v420 < (int)&dword_8D39FC );
  v423 = (double *)&unk_8D17E8;
  v424 = &dword_8D3A00;
  v728 = 1.0 / dbl_8D17E0;
  do
  {
    v425 = v728 * *(double *)(*v424++ + 232);
    *v423++ = v425;
  }
  while ( (int)v424 < (int)&dbl_8D3A28 );
  v426 = dbl_8D3B10;
  for ( i14 = 0; i14 < 24; i14 += 8 )
  {
    v428 = *(double *)(i14 + 9255488) * *(double *)(i14 + 9246480);
    dbl_8D3B10 = v426 - v428;
    v426 = dbl_8D3B10;
  }
  for ( i15 = 0; i15 < 72; i15 += 8 )
  {
    v430 = *(double *)(i15 + 9255624) * *(double *)(i15 + 9246616);
    dbl_8D3B10 = v426 - v430;
    v426 = dbl_8D3B10;
  }
  v431 = &dbl_8D1928;
  v432 = &dword_8D39B0;
  dbl_8D3B10 = (dbl_8D3B10 - (v113 * dbl_8D1740 + v337 * dbl_8D1738)) * v728;
  v433 = dbl_8D18D8;
  do
  {
    v434 = *(double *)(*v432++ + 240);
    dbl_8D18D8 = v433 - v434 * *(v431 - 30);
    v433 = dbl_8D18D8;
    dbl_8D19C8 = dbl_8D19C8 - v434 * *v431;
    dbl_8D1AB8 = dbl_8D1AB8 - v434 * v431[30];
    dbl_8D1BA8 = dbl_8D1BA8 - v434 * v431[60];
    v435 = v434 * v431[90];
    ++v431;
    dbl_8D1C98 = dbl_8D1C98 - v435;
  }
  while ( (int)v432 < (int)&dword_8D39BC );
  v436 = &dbl_8D1958;
  v437 = &dword_8D39C8;
  do
  {
    v438 = *(double *)(*v437++ + 240);
    dbl_8D18D8 = v433 - v438 * *(v436 - 30);
    v433 = dbl_8D18D8;
    dbl_8D19C8 = dbl_8D19C8 - v438 * *v436;
    dbl_8D1AB8 = dbl_8D1AB8 - v438 * v436[30];
    dbl_8D1BA8 = dbl_8D1BA8 - v438 * v436[60];
    v439 = v438 * v436[90];
    ++v436;
    dbl_8D1C98 = dbl_8D1C98 - v439;
  }
  while ( (int)v437 < (int)&dword_8D39D0 );
  v440 = &dbl_8D1978;
  v441 = &dword_8D39D8;
  do
  {
    v442 = *(double *)(*v441++ + 240);
    dbl_8D18D8 = v433 - v442 * *(v440 - 30);
    v433 = dbl_8D18D8;
    dbl_8D19C8 = dbl_8D19C8 - v442 * *v440;
    dbl_8D1AB8 = dbl_8D1AB8 - v442 * v440[30];
    dbl_8D1BA8 = dbl_8D1BA8 - v442 * v440[60];
    v443 = v442 * v440[90];
    ++v440;
    dbl_8D1C98 = dbl_8D1C98 - v443;
  }
  while ( (int)v441 < (int)&dword_8D3A00 );
  v444 = &dbl_8D1DF8;
  v445 = &dword_8D39D8;
  do
  {
    v446 = *(double *)(*v445++ + 240);
    dbl_8D1D70 = dbl_8D1D70 - v446 * *(v444 - 27);
    dbl_8D1E48 = dbl_8D1E48 - v446 * *v444;
    dbl_8D1F20 = dbl_8D1F20 - v446 * v444[27];
    dbl_8D1FF8 = dbl_8D1FF8 - v446 * v444[54];
    v447 = v446 * v444[81];
    ++v444;
    dbl_8D20D0 = dbl_8D20D0 - v447;
  }
  while ( (int)v445 < (int)&dword_8D3A00 );
  v448 = (double *)&unk_8D18E0;
  v449 = &dword_8D3A04;
  v729 = 1.0 / dbl_8D18D8;
  do
  {
    v450 = v729 * *(double *)(*v449++ + 240);
    *v448++ = v450;
  }
  while ( (int)v449 < (int)&dbl_8D3A28 );
  v451 = dbl_8D3B18;
  for ( i16 = 0; i16 < 24; i16 += 8 )
  {
    v453 = *(double *)(i16 + 9255544) * *(double *)(i16 + 9246776);
    dbl_8D3B18 = v451 - v453;
    v451 = dbl_8D3B18;
  }
  for ( i17 = 0; i17 < 80; i17 += 8 )
  {
    v455 = *(double *)(i17 + 9255624) * *(double *)(i17 + 9246856);
    dbl_8D3B18 = v451 - v455;
    v451 = dbl_8D3B18;
  }
  v456 = &dbl_8D1A18;
  v457 = dbl_8D3AA8;
  v458 = &dword_8D39B0;
  dbl_8D3B18 = (dbl_8D3B18 - (v188 * dbl_8D1870 + dbl_8D3AA8 * dbl_8D1868)) * v729;
  v459 = dbl_8D19D0;
  do
  {
    v460 = *(double *)(*v458++ + 248);
    dbl_8D19D0 = v459 - v460 * *(v456 - 30);
    v459 = dbl_8D19D0;
    dbl_8D1AC0 = dbl_8D1AC0 - v460 * *v456;
    dbl_8D1BB0 = dbl_8D1BB0 - v460 * v456[30];
    v461 = v460 * v456[60];
    ++v456;
    dbl_8D1CA0 = dbl_8D1CA0 - v461;
  }
  while ( (int)v458 < (int)&dword_8D39BC );
  v462 = &dbl_8D1A48;
  v463 = &dword_8D39C8;
  do
  {
    v464 = *(double *)(*v463++ + 248);
    dbl_8D19D0 = v459 - v464 * *(v462 - 30);
    v459 = dbl_8D19D0;
    dbl_8D1AC0 = dbl_8D1AC0 - v464 * *v462;
    dbl_8D1BB0 = dbl_8D1BB0 - v464 * v462[30];
    v465 = v464 * v462[60];
    ++v462;
    dbl_8D1CA0 = dbl_8D1CA0 - v465;
  }
  while ( (int)v463 < (int)&dword_8D39D0 );
  v466 = &dbl_8D1A68;
  v467 = &dword_8D39D8;
  do
  {
    v468 = *(double *)(*v467++ + 248);
    dbl_8D19D0 = v459 - v468 * *(v466 - 30);
    v459 = dbl_8D19D0;
    dbl_8D1AC0 = dbl_8D1AC0 - v468 * *v466;
    dbl_8D1BB0 = dbl_8D1BB0 - v468 * v466[30];
    v469 = v468 * v466[60];
    ++v466;
    dbl_8D1CA0 = dbl_8D1CA0 - v469;
  }
  while ( (int)v467 < (int)&dword_8D3A04 );
  v470 = &dbl_8D1DF8;
  v471 = &dword_8D39D8;
  do
  {
    v472 = *(double *)(*v471++ + 248);
    dbl_8D1D78 = dbl_8D1D78 - v472 * *(v470 - 27);
    dbl_8D1E50 = dbl_8D1E50 - v472 * *v470;
    dbl_8D1F28 = dbl_8D1F28 - v472 * v470[27];
    dbl_8D2000 = dbl_8D2000 - v472 * v470[54];
    v473 = v472 * v470[81];
    ++v470;
    dbl_8D20D8 = dbl_8D20D8 - v473;
  }
  while ( (int)v471 < (int)&dword_8D3A04 );
  v474 = (double *)&unk_8D19D8;
  v475 = &dword_8D3A08;
  v730 = 1.0 / dbl_8D19D0;
  do
  {
    v476 = v730 * *(double *)(*v475++ + 248);
    *v474++ = v476;
  }
  while ( (int)v475 < (int)&dbl_8D3A28 );
  v477 = dbl_8D3B20;
  for ( i18 = 0; i18 < 24; i18 += 8 )
  {
    v479 = *(double *)(i18 + 9255544) * *(double *)(i18 + 9247016);
    dbl_8D3B20 = v477 - v479;
    v477 = dbl_8D3B20;
  }
  for ( i19 = 0; i19 < 88; i19 += 8 )
  {
    v481 = *(double *)(i19 + 9255624) * *(double *)(i19 + 9247096);
    dbl_8D3B20 = v477 - v481;
    v477 = dbl_8D3B20;
  }
  v482 = &dbl_8D1B08;
  v483 = &dword_8D39B0;
  dbl_8D3B20 = (dbl_8D3B20 - (v188 * dbl_8D1960 + v457 * dbl_8D1958)) * v730;
  v484 = dbl_8D1AC8;
  do
  {
    v485 = *(double *)(*v483++ + 256);
    dbl_8D1AC8 = v484 - v485 * *(v482 - 30);
    v484 = dbl_8D1AC8;
    dbl_8D1BB8 = dbl_8D1BB8 - v485 * *v482;
    v486 = v485 * v482[30];
    ++v482;
    dbl_8D1CA8 = dbl_8D1CA8 - v486;
  }
  while ( (int)v483 < (int)&dword_8D39BC );
  v487 = &dbl_8D1B38;
  v488 = &dword_8D39C8;
  do
  {
    v489 = *(double *)(*v488++ + 256);
    dbl_8D1AC8 = v484 - v489 * *(v487 - 30);
    v484 = dbl_8D1AC8;
    dbl_8D1BB8 = dbl_8D1BB8 - v489 * *v487;
    v490 = v489 * v487[30];
    ++v487;
    dbl_8D1CA8 = dbl_8D1CA8 - v490;
  }
  while ( (int)v488 < (int)&dword_8D39D0 );
  v491 = &dbl_8D1B58;
  v492 = &dword_8D39D8;
  do
  {
    v493 = *(double *)(*v492++ + 256);
    dbl_8D1AC8 = v484 - v493 * *(v491 - 30);
    v484 = dbl_8D1AC8;
    dbl_8D1BB8 = dbl_8D1BB8 - v493 * *v491;
    v494 = v493 * v491[30];
    ++v491;
    dbl_8D1CA8 = dbl_8D1CA8 - v494;
  }
  while ( (int)v492 < (int)&dword_8D3A08 );
  v495 = &dbl_8D1DF8;
  v496 = &dword_8D39D8;
  do
  {
    v497 = *(double *)(*v496++ + 256);
    dbl_8D1D80 = dbl_8D1D80 - v497 * *(v495 - 27);
    dbl_8D1E58 = dbl_8D1E58 - v497 * *v495;
    dbl_8D1F30 = dbl_8D1F30 - v497 * v495[27];
    dbl_8D2008 = dbl_8D2008 - v497 * v495[54];
    v498 = v497 * v495[81];
    ++v495;
    dbl_8D20E0 = dbl_8D20E0 - v498;
  }
  while ( (int)v496 < (int)&dword_8D3A08 );
  v499 = (double *)&unk_8D1AD0;
  v500 = &dword_8D3A0C;
  v731 = 1.0 / dbl_8D1AC8;
  do
  {
    v501 = v731 * *(double *)(*v500++ + 256);
    *v499++ = v501;
  }
  while ( (int)v500 < (int)&dbl_8D3A28 );
  v502 = dbl_8D3B28;
  for ( i20 = 0; i20 < 24; i20 += 8 )
  {
    v504 = *(double *)(i20 + 9255544) * *(double *)(i20 + 9247256);
    dbl_8D3B28 = v502 - v504;
    v502 = dbl_8D3B28;
  }
  for ( i21 = 0; i21 < 96; i21 += 8 )
  {
    v506 = *(double *)(i21 + 9255624) * *(double *)(i21 + 9247336);
    dbl_8D3B28 = v502 - v506;
    v502 = dbl_8D3B28;
  }
  v507 = &dbl_8D1BF8;
  v508 = &dword_8D39B0;
  dbl_8D3B28 = (dbl_8D3B28 - (v188 * dbl_8D1A50 + v457 * dbl_8D1A48)) * v731;
  v509 = dbl_8D1BC0;
  do
  {
    v510 = *(double *)(*v508++ + 264);
    dbl_8D1BC0 = v509 - v510 * *(v507 - 30);
    v509 = dbl_8D1BC0;
    v511 = v510 * *v507++;
    dbl_8D1CB0 = dbl_8D1CB0 - v511;
  }
  while ( (int)v508 < (int)&dword_8D39BC );
  v512 = &dbl_8D1C28;
  v513 = &dword_8D39C8;
  do
  {
    v514 = *(double *)(*v513++ + 264);
    dbl_8D1BC0 = v509 - v514 * *(v512 - 30);
    v509 = dbl_8D1BC0;
    v515 = v514 * *v512++;
    dbl_8D1CB0 = dbl_8D1CB0 - v515;
  }
  while ( (int)v513 < (int)&dword_8D39D0 );
  v516 = &dbl_8D1C48;
  v517 = &dword_8D39D8;
  do
  {
    v518 = *(double *)(*v517++ + 264);
    dbl_8D1BC0 = v509 - v518 * *(v516 - 30);
    v509 = dbl_8D1BC0;
    v519 = v518 * *v516++;
    dbl_8D1CB0 = dbl_8D1CB0 - v519;
  }
  while ( (int)v517 < (int)&dword_8D3A0C );
  v520 = &dbl_8D1DF8;
  v521 = &dword_8D39D8;
  do
  {
    v522 = *(double *)(*v521++ + 264);
    dbl_8D1D88 = dbl_8D1D88 - v522 * *(v520 - 27);
    dbl_8D1E60 = dbl_8D1E60 - v522 * *v520;
    dbl_8D1F38 = dbl_8D1F38 - v522 * v520[27];
    dbl_8D2010 = dbl_8D2010 - v522 * v520[54];
    v523 = v522 * v520[81];
    ++v520;
    dbl_8D20E8 = dbl_8D20E8 - v523;
  }
  while ( (int)v521 < (int)&dword_8D3A0C );
  v524 = (double *)&unk_8D1BC8;
  v525 = &dword_8D3A10;
  v732 = 1.0 / dbl_8D1BC0;
  do
  {
    v526 = v732 * *(double *)(*v525++ + 264);
    *v524++ = v526;
  }
  while ( (int)v525 < (int)&dbl_8D3A28 );
  v527 = dbl_8D3B30;
  for ( i22 = 0; i22 < 24; i22 += 8 )
  {
    v529 = *(double *)(i22 + 9255544) * *(double *)(i22 + 9247496);
    dbl_8D3B30 = v527 - v529;
    v527 = dbl_8D3B30;
  }
  for ( i23 = 0; i23 < 104; i23 += 8 )
  {
    v531 = *(double *)(i23 + 9255624) * *(double *)(i23 + 9247576);
    dbl_8D3B30 = v527 - v531;
    v527 = dbl_8D3B30;
  }
  v532 = &dbl_8D1BF8;
  v533 = &dword_8D39B0;
  dbl_8D3B30 = (dbl_8D3B30 - (v188 * dbl_8D1B40 + v457 * dbl_8D1B38)) * v732;
  v534 = dbl_8D1CB8;
  do
  {
    v535 = *(double *)(*v533++ + 272);
    v536 = v535 * *v532++;
    dbl_8D1CB8 = v534 - v536;
    v534 = dbl_8D1CB8;
  }
  while ( (int)v533 < (int)&dword_8D39BC );
  v537 = &dbl_8D1C48;
  v538 = &dword_8D39D8;
  do
  {
    v539 = *(double *)(*v538++ + 272);
    v540 = v539 * *v537++;
    dbl_8D1CB8 = v534 - v540;
    v534 = dbl_8D1CB8;
  }
  while ( (int)v538 < (int)&dword_8D3A10 );
  v541 = &dbl_8D1DF8;
  v542 = &dword_8D39D8;
  dbl_8D1CB8 = dbl_8D1CB8 - (dbl_8D1C30 * dbl_8D0A78 + dbl_8D1C28 * dbl_8D09B0);
  do
  {
    v543 = *(double *)(*v542++ + 272);
    dbl_8D1D90 = dbl_8D1D90 - v543 * *(v541 - 27);
    dbl_8D1E68 = dbl_8D1E68 - v543 * *v541;
    dbl_8D1F40 = dbl_8D1F40 - v543 * v541[27];
    dbl_8D2018 = dbl_8D2018 - v543 * v541[54];
    v544 = v543 * v541[81];
    ++v541;
    dbl_8D20F0 = dbl_8D20F0 - v544;
  }
  while ( (int)v542 < (int)&dword_8D3A10 );
  v545 = (double *)&unk_8D1CC0;
  v546 = &dword_8D3A14;
  v733 = 1.0 / dbl_8D1CB8;
  do
  {
    v547 = v733 * *(double *)(*v546++ + 272);
    *v545++ = v547;
  }
  while ( (int)v546 < (int)&dbl_8D3A28 );
  v548 = dbl_8D3B38;
  for ( i24 = 0; i24 < 24; i24 += 8 )
  {
    v550 = *(double *)(i24 + 9255544) * *(double *)(i24 + 9247736);
    dbl_8D3B38 = v548 - v550;
    v548 = dbl_8D3B38;
  }
  for ( i25 = 0; i25 < 112; i25 += 8 )
  {
    v552 = *(double *)(i25 + 9255624) * *(double *)(i25 + 9247816);
    dbl_8D3B38 = v548 - v552;
    v548 = dbl_8D3B38;
  }
  v553 = &dbl_8D1DC0;
  v554 = &dword_8D39BC;
  dbl_8D3B38 = (dbl_8D3B38 - (v188 * dbl_8D1C30 + v457 * dbl_8D1C28)) * v733;
  do
  {
    v555 = *(double *)(*v554++ + 280);
    dbl_8D1D98 = dbl_8D1D98 - v555 * *(v553 - 27);
    dbl_8D1E70 = dbl_8D1E70 - v555 * *v553;
    dbl_8D1F48 = dbl_8D1F48 - v555 * v553[27];
    dbl_8D2020 = dbl_8D2020 - v555 * v553[54];
    v556 = v555 * v553[81];
    ++v553;
    dbl_8D20F8 = dbl_8D20F8 - v556;
  }
  while ( (int)v554 < (int)&dword_8D39C8 );
  v557 = &dbl_8D1DE8;
  v558 = &dword_8D39D0;
  do
  {
    v559 = *(double *)(*v558++ + 280);
    dbl_8D1D98 = dbl_8D1D98 - v559 * *(v557 - 27);
    dbl_8D1E70 = dbl_8D1E70 - v559 * *v557;
    dbl_8D1F48 = dbl_8D1F48 - v559 * v557[27];
    dbl_8D2020 = dbl_8D2020 - v559 * v557[54];
    v560 = v559 * v557[81];
    ++v557;
    dbl_8D20F8 = dbl_8D20F8 - v560;
  }
  while ( (int)v558 < (int)&dword_8D3A14 );
  v561 = 1.0 / dbl_8D1D98;
  v562 = (double *)&unk_8D1DA0;
  v563 = &dword_8D3A18;
  do
  {
    v564 = v561 * *(double *)(*v563++ + 280);
    *v562++ = v564;
  }
  while ( (int)v563 < (int)&dbl_8D3A28 );
  for ( i26 = 0; i26 < 24; i26 += 8 )
  {
    v566 = *(double *)(i26 + 9255568) * *(double *)(i26 + 9247976);
    dbl_8D3B40 = dbl_8D3B40 - v566;
  }
  for ( i27 = 0; i27 < 136; i27 += 8 )
  {
    v568 = *(double *)(i27 + 9255608) * *(double *)(i27 + 9248016);
    dbl_8D3B40 = dbl_8D3B40 - v568;
  }
  v569 = &dbl_8D1E98;
  v570 = &dword_8D39BC;
  dbl_8D3B40 = dbl_8D3B40 * v561;
  do
  {
    v571 = *(double *)(*v570++ + 288);
    dbl_8D1E78 = dbl_8D1E78 - v571 * *(v569 - 27);
    dbl_8D1F50 = dbl_8D1F50 - v571 * *v569;
    dbl_8D2028 = dbl_8D2028 - v571 * v569[27];
    v572 = v571 * v569[54];
    ++v569;
    dbl_8D2100 = dbl_8D2100 - v572;
  }
  while ( (int)v570 < (int)&dword_8D39C8 );
  v573 = &dbl_8D1EC0;
  v574 = &dword_8D39D0;
  do
  {
    v575 = *(double *)(*v574++ + 288);
    dbl_8D1E78 = dbl_8D1E78 - v575 * *(v573 - 27);
    dbl_8D1F50 = dbl_8D1F50 - v575 * *v573;
    dbl_8D2028 = dbl_8D2028 - v575 * v573[27];
    v576 = v575 * v573[54];
    ++v573;
    dbl_8D2100 = dbl_8D2100 - v576;
  }
  while ( (int)v574 < (int)&dword_8D3A18 );
  v577 = 1.0 / dbl_8D1E78;
  v578 = (double *)&unk_8D1E80;
  v579 = &dword_8D3A1C;
  do
  {
    v580 = v577 * *(double *)(*v579++ + 288);
    *v578++ = v580;
  }
  while ( (int)v579 < (int)&dbl_8D3A28 );
  for ( i28 = 0; i28 < 24; i28 += 8 )
  {
    v582 = *(double *)(i28 + 9255568) * *(double *)(i28 + 9248192);
    dbl_8D3B48 = dbl_8D3B48 - v582;
  }
  for ( i29 = 0; i29 < 144; i29 += 8 )
  {
    v584 = *(double *)(i29 + 9255608) * *(double *)(i29 + 9248232);
    dbl_8D3B48 = dbl_8D3B48 - v584;
  }
  v585 = &dbl_8D1F70;
  v586 = &dword_8D39BC;
  dbl_8D3B48 = dbl_8D3B48 * v577;
  v587 = dbl_8D1F58;
  do
  {
    v588 = *(double *)(*v586++ + 296);
    dbl_8D1F58 = v587 - v588 * *(v585 - 27);
    v587 = dbl_8D1F58;
    dbl_8D2030 = dbl_8D2030 - v588 * *v585;
    v589 = v588 * v585[27];
    ++v585;
    dbl_8D2108 = dbl_8D2108 - v589;
  }
  while ( (int)v586 < (int)&dword_8D39C8 );
  v590 = &dbl_8D1F98;
  v591 = &dword_8D39D0;
  do
  {
    v592 = *(double *)(*v591++ + 296);
    dbl_8D1F58 = v587 - v592 * *(v590 - 27);
    v587 = dbl_8D1F58;
    dbl_8D2030 = dbl_8D2030 - v592 * *v590;
    v593 = v592 * v590[27];
    ++v590;
    dbl_8D2108 = dbl_8D2108 - v593;
  }
  while ( (int)v591 < (int)&dword_8D3A1C );
  v594 = 0;
  dbl_8D1F60 = dbl_8D2030 * (1.0 / dbl_8D1F58);
  dbl_8D1F68 = dbl_8D2108 * (1.0 / dbl_8D1F58);
  do
  {
    v595 = *(double *)(v594 + 9255568) * *(double *)(v594 + 9248408);
    v594 += 8;
    dbl_8D3B50 = dbl_8D3B50 - v595;
  }
  while ( v594 < 24 );
  for ( i30 = 0; i30 < 152; i30 += 8 )
  {
    v597 = *(double *)(i30 + 9255608) * *(double *)(i30 + 9248448);
    dbl_8D3B50 = dbl_8D3B50 - v597;
  }
  v598 = &dbl_8D2048;
  v599 = &dword_8D39BC;
  dbl_8D3B50 = dbl_8D3B50 * (1.0 / dbl_8D1F58);
  v600 = dbl_8D2038;
  do
  {
    v601 = *(double *)(*v599++ + 304);
    dbl_8D2038 = v600 - v601 * *(v598 - 27);
    v600 = dbl_8D2038;
    v602 = v601 * *v598++;
    dbl_8D2110 = dbl_8D2110 - v602;
  }
  while ( (int)v599 < (int)&dword_8D39C8 );
  v603 = &dbl_8D2070;
  v604 = &dword_8D39D0;
  do
  {
    v605 = *(double *)(*v604++ + 304);
    dbl_8D2038 = v600 - v605 * *(v603 - 27);
    v600 = dbl_8D2038;
    v606 = v605 * *v603++;
    dbl_8D2110 = dbl_8D2110 - v606;
  }
  while ( (int)v604 < (int)&dword_8D3A20 );
  v607 = 0;
  v734 = 1.0 / dbl_8D2038;
  dbl_8D2040 = dbl_8D2110 * v734;
  v608 = dbl_8D3B58;
  do
  {
    v609 = *(double *)(v607 + 9255568) * *(double *)(v607 + 9248624);
    v607 += 8;
    dbl_8D3B58 = v608 - v609;
    v608 = dbl_8D3B58;
  }
  while ( v607 < 24 );
  v610 = 0;
  do
  {
    v611 = *(double *)(v610 + 9255608) * *(double *)(v610 + 9248664);
    v610 += 8;
    v612 = v608 - v611;
    dbl_8D3B58 = v612;
    v608 = v612;
  }
  while ( v610 < 160 );
  v613 = &dbl_8D2048;
  v614 = &dword_8D39BC;
  dbl_8D3B58 = v612 * v734;
  v615 = dbl_8D2118;
  do
  {
    v616 = *(double *)(*v614++ + 312);
    v617 = v616 * *v613++;
    dbl_8D2118 = v615 - v617;
    v615 = dbl_8D2118;
  }
  while ( (int)v614 < (int)&dword_8D39C8 );
  v618 = &dbl_8D2070;
  v619 = &dword_8D39D0;
  do
  {
    v620 = *(double *)(*v619++ + 312);
    v621 = v620 * *v618++;
    dbl_8D2118 = v615 - v621;
    v615 = dbl_8D2118;
  }
  while ( (int)v619 < (int)&dword_8D3A24 );
  v622 = 0;
  v623 = dbl_8D3B60;
  do
  {
    v624 = *(double *)(v622 + 9255568) * *(double *)(v622 + 9248840);
    v622 += 8;
    dbl_8D3B60 = v623 - v624;
    v623 = dbl_8D3B60;
  }
  while ( v622 < 24 );
  v625 = 0;
  do
  {
    v626 = *(double *)(v625 + 9255608) * *(double *)(v625 + 9248880);
    v625 += 8;
    v627 = v623 - v626;
    dbl_8D3B60 = v627;
    v623 = v627;
  }
  while ( v625 < 168 );
  v628 = 0;
  dbl_8D3B60 = v627 * (1.0 / dbl_8D2118);
  dbl_8D3B58 = dbl_8D3B58 - dbl_8D3B60 * dbl_8D2040;
  dbl_8D3B50 = dbl_8D3B50 - (dbl_8D3B60 * dbl_8D1F68 + dbl_8D3B58 * dbl_8D1F60);
  do
  {
    v629 = *(double *)(v628 + 9255760) * *(double *)(v628 + 9248384);
    v628 += 8;
    dbl_8D3B48 = dbl_8D3B48 - v629;
  }
  while ( v628 < 24 );
  for ( i31 = 0; i31 < 32; i31 += 8 )
  {
    v631 = *(double *)(i31 + 9255752) * *(double *)(i31 + 9248160);
    dbl_8D3B40 = dbl_8D3B40 - v631;
  }
  for ( i32 = 0; i32 < 40; i32 += 8 )
  {
    v633 = *(double *)(i32 + 9255744) * *(double *)(i32 + 9247936);
    dbl_8D3B38 = dbl_8D3B38 - v633;
  }
  for ( i33 = 0; i33 < 48; i33 += 8 )
  {
    v635 = *(double *)(i33 + 9255736) * *(double *)(i33 + 9247688);
    dbl_8D3B30 = dbl_8D3B30 - v635;
  }
  for ( i34 = 0; i34 < 56; i34 += 8 )
  {
    v637 = *(double *)(i34 + 9255728) * *(double *)(i34 + 9247440);
    dbl_8D3B28 = dbl_8D3B28 - v637;
  }
  for ( i35 = 0; i35 < 64; i35 += 8 )
  {
    v639 = *(double *)(i35 + 9255720) * *(double *)(i35 + 9247192);
    dbl_8D3B20 = dbl_8D3B20 - v639;
  }
  for ( i36 = 0; i36 < 72; i36 += 8 )
  {
    v641 = *(double *)(i36 + 9255712) * *(double *)(i36 + 9246944);
    dbl_8D3B18 = dbl_8D3B18 - v641;
  }
  for ( i37 = 0; i37 < 80; i37 += 8 )
  {
    v643 = *(double *)(i37 + 9246696) * *(double *)(i37 + 9255704);
    dbl_8D3B10 = dbl_8D3B10 - v643;
  }
  for ( i38 = 0; i38 < 88; i38 += 8 )
  {
    v645 = *(double *)(i38 + 9255696) * *(double *)(i38 + 9246392);
    dbl_8D3B08 = dbl_8D3B08 - v645;
  }
  for ( i39 = 0; i39 < 96; i39 += 8 )
  {
    v647 = *(double *)(i39 + 9255688) * *(double *)(i39 + 9246088);
    dbl_8D3B00 = dbl_8D3B00 - v647;
  }
  for ( i40 = 0; i40 < 104; i40 += 8 )
  {
    v649 = *(double *)(i40 + 9255680) * *(double *)(i40 + 9245784);
    dbl_8D3AF8 = dbl_8D3AF8 - v649;
  }
  for ( i41 = 0; i41 < 112; i41 += 8 )
  {
    v651 = *(double *)(i41 + 9255672) * *(double *)(i41 + 9245480);
    dbl_8D3AF0 = dbl_8D3AF0 - v651;
  }
  for ( i42 = 0; i42 < 120; i42 += 8 )
  {
    v653 = *(double *)(i42 + 9255664) * *(double *)(i42 + 9245176);
    dbl_8D3AE8 = dbl_8D3AE8 - v653;
  }
  for ( i43 = 0; i43 < 128; i43 += 8 )
  {
    v655 = *(double *)(i43 + 9244848) * *(double *)(i43 + 9255656);
    dbl_8D3AE0 = dbl_8D3AE0 - v655;
  }
  for ( i44 = 0; i44 < 136; i44 += 8 )
  {
    v657 = *(double *)(i44 + 9244520) * *(double *)(i44 + 9255648);
    dbl_8D3AD8 = dbl_8D3AD8 - v657;
  }
  for ( i45 = 0; i45 < 144; i45 += 8 )
  {
    v659 = *(double *)(i45 + 9244192) * *(double *)(i45 + 9255640);
    dbl_8D3AD0 = dbl_8D3AD0 - v659;
  }
  for ( i46 = 0; i46 < 152; i46 += 8 )
  {
    v661 = *(double *)(i46 + 9255632) * *(double *)(i46 + 9243864);
    dbl_8D3AC8 = dbl_8D3AC8 - v661;
  }
  for ( i47 = 0; i47 < 40; i47 += 8 )
  {
    v663 = *(double *)(i47 + 9255744) * *(double *)(i47 + 9243656);
    dbl_8D3AC0 = dbl_8D3AC0 - v663;
  }
  v664 = dbl_8D3AB8;
  v665 = 0;
  do
  {
    v666 = *(double *)(v665 + 9255744) * *(double *)(v665 + 9243440);
    v665 += 8;
    v667 = v664 - v666;
    dbl_8D3AB8 = v667;
    v664 = v667;
  }
  while ( v665 < 40 );
  v668 = 0;
  dbl_8D3AB8 = v667 - dbl_8D3AC0 * dbl_8D0AB0;
  do
  {
    v669 = *(double *)(v668 + 9255704) * *(double *)(v668 + 9243224);
    v668 += 8;
    dbl_8D3AB0 = v188 - v669;
    v188 = dbl_8D3AB0;
  }
  while ( v668 < 40 );
  v670 = 0;
  do
  {
    v671 = *(double *)(v670 + 9255704) * *(double *)(v670 + 9243024);
    v670 += 8;
    v672 = v457 - v671;
    dbl_8D3AA8 = v672;
    v457 = v672;
  }
  while ( v670 < 40 );
  v673 = 0;
  dbl_8D3AA8 = v672 - dbl_8D3AB0 * dbl_8D0928;
  do
  {
    v674 = *(double *)(v673 + 9255744) * *(double *)(v673 + 9242824);
    v673 += 8;
    dbl_8D3AA0 = dbl_8D3AA0 - v674;
  }
  while ( v673 < 40 );
  v675 = 0;
  dbl_8D3AA0 = dbl_8D3AA0 - (dbl_8D3AC0 * dbl_8D0848 + dbl_8D3AB8 * dbl_8D0840);
  do
  {
    v676 = *(double *)(v675 + 9255744) * *(double *)(v675 + 9242608);
    v675 += 8;
    dbl_8D3A98 = dbl_8D3A98 - v676;
  }
  while ( v675 < 40 );
  v677 = 0;
  dbl_8D3A98 = dbl_8D3A98 - (dbl_8D3AC0 * dbl_8D0770 + dbl_8D3AB8 * dbl_8D0768 + dbl_8D3AA0 * dbl_8D0750);
  do
  {
    v678 = *(double *)(v677 + 9255744) * *(double *)(v677 + 9242392);
    v677 += 8;
    dbl_8D3A90 = dbl_8D3A90 - v678;
  }
  while ( v677 < 40 );
  v679 = 0;
  dbl_8D3A90 = dbl_8D3A90
             - (dbl_8D3AA0 * dbl_8D0678
              + dbl_8D3A98 * dbl_8D0670
              + dbl_8D3AC0 * dbl_8D0698
              + dbl_8D3AB8 * dbl_8D0690);
  do
  {
    v680 = *(double *)(v679 + 9242176) * *(double *)(v679 + 9255704);
    v679 += 8;
    dbl_8D3A88 = dbl_8D3A88 - v680;
  }
  while ( v679 < 40 );
  v681 = 0;
  dbl_8D3A88 = dbl_8D3A88 - (dbl_8D3AB0 * dbl_8D05D8 + dbl_8D3AA8 * dbl_8D05D0);
  do
  {
    v682 = *(double *)(v681 + 9241976) * *(double *)(v681 + 9255704);
    v681 += 8;
    dbl_8D3A80 = dbl_8D3A80 - v682;
  }
  while ( v681 < 40 );
  v683 = 0;
  dbl_8D3A80 = dbl_8D3A80 - (dbl_8D3A88 * dbl_8D04E8 + dbl_8D3AB0 * dbl_8D0510 + dbl_8D3AA8 * dbl_8D0508);
  do
  {
    v684 = *(double *)(v683 + 9241776) * *(double *)(v683 + 9255704);
    v683 += 8;
    v685 = v118 - v684;
    dbl_8D3A78 = v685;
    v118 = v685;
  }
  while ( v683 < 40 );
  v686 = 0;
  dbl_8D3A78 = v685
             - (dbl_8D3AB0 * dbl_8D0448
              + dbl_8D3AA8 * dbl_8D0440
              + dbl_8D3A88 * dbl_8D0420
              + dbl_8D3A80 * dbl_8D0418);
  do
  {
    v687 = *(double *)(v686 + 9241576) * *(double *)(v686 + 9255664);
    v686 += 8;
    dbl_8D3A70 = v113 - v687;
    v113 = dbl_8D3A70;
  }
  while ( v686 < 40 );
  v688 = dbl_8D3A68;
  v689 = 0;
  do
  {
    v690 = *(double *)(v689 + 9255664) * *(double *)(v689 + 9241360);
    v689 += 8;
    v691 = v688 - v690;
    dbl_8D3A68 = v691;
    v688 = v691;
  }
  while ( v689 < 40 );
  v692 = 0;
  dbl_8D3A68 = v691 - dbl_8D3A70 * dbl_8D0290;
  do
  {
    v693 = *(double *)(v692 + 9255624) * *(double *)(v692 + 9241144);
    v692 += 8;
    dbl_8D3A60 = v80 - v693;
    v80 = dbl_8D3A60;
  }
  while ( v692 < 40 );
  v694 = dbl_8D3A58;
  v695 = 0;
  do
  {
    v696 = *(double *)(v695 + 9255624) * *(double *)(v695 + 9240944);
    v695 += 8;
    v697 = v694 - v696;
    dbl_8D3A58 = v697;
    v694 = v697;
  }
  while ( v695 < 40 );
  v698 = 0;
  dbl_8D3A58 = v697 - dbl_8D3A60 * dbl_8D0108;
  v699 = dbl_8D3A50;
  do
  {
    v700 = *(double *)(v698 + 9255664) * *(double *)(v698 + 9240744);
    v698 += 8;
    v701 = v699 - v700;
    dbl_8D3A50 = v701;
    v699 = v701;
  }
  while ( v698 < 40 );
  v702 = 0;
  dbl_8D3A50 = v701 - (dbl_8D3A70 * dbl_8D0028 + dbl_8D3A68 * dbl_8D0020);
  v703 = dbl_8D3A48;
  do
  {
    v704 = *(double *)(v702 + 9255664) * *(double *)(v702 + 9240528);
    v702 += 8;
    v705 = v703 - v704;
    dbl_8D3A48 = v705;
    v703 = v705;
  }
  while ( v702 < 40 );
  v706 = 0;
  dbl_8D3A48 = v705 - (dbl_8D3A70 * dbl_8CFF50 + dbl_8D3A68 * dbl_8CFF48 + dbl_8D3A50 * dbl_8CFF30);
  do
  {
    v707 = *(double *)(v706 + 9255664) * *(double *)(v706 + 9240312);
    v706 += 8;
    dbl_8D3A40 = dbl_8D3A40 - v707;
  }
  while ( v706 < 40 );
  v708 = 0;
  dbl_8D3A40 = dbl_8D3A40
             - (dbl_8D3A70 * dbl_8CFE78
              + dbl_8D3A68 * dbl_8CFE70
              + dbl_8D3A50 * dbl_8CFE58
              + dbl_8D3A48 * dbl_8CFE50);
  v709 = dbl_8D3A38;
  do
  {
    v710 = *(double *)(v708 + 9255624) * *(double *)(v708 + 9240096);
    v708 += 8;
    v711 = v709 - v710;
    dbl_8D3A38 = v711;
    v709 = v711;
  }
  while ( v708 < 40 );
  v712 = 0;
  dbl_8D3A38 = v711 - (dbl_8D3A60 * dbl_8CFDB8 + dbl_8D3A58 * dbl_8CFDB0);
  v713 = dbl_8D3A30;
  do
  {
    v714 = *(double *)(v712 + 9255624) * *(double *)(v712 + 9239896);
    v712 += 8;
    v715 = v713 - v714;
    dbl_8D3A30 = v715;
    v713 = v715;
  }
  while ( v712 < 40 );
  result = 0;
  dbl_8D3A30 = v715 - (dbl_8D3A60 * dbl_8CFCF0 + dbl_8D3A58 * dbl_8CFCE8 + dbl_8D3A38 * dbl_8CFCC8);
  do
  {
    v717 = *(double *)(result + 9239696) * *(double *)(result + 9255624);
    result += 8;
    v718 = v6 - v717;
    dbl_8D3A28 = v718;
    v6 = v718;
  }
  while ( result < 40 );
  dbl_8D3A28 = v718
             - (dbl_8D3A60 * dbl_8CFC28
              + dbl_8D3A58 * dbl_8CFC20
              + dbl_8D3A38 * dbl_8CFC00
              + dbl_8D3A30 * dbl_8CFBF8);
  return result;
}
