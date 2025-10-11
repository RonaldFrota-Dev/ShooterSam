// Fill out your copyright notice in the Description page of Project Settings.


#include "ShooterAI.h"
#include "Kismet/GameplayStatics.h"
#include "BehaviorTree/BlackboardComponent.h"

void AShooterAI::BeginPlay()
{
	Super::BeginPlay();

	if (EnemyAIBehaviorTree)
	{
		RunBehaviorTree(EnemyAIBehaviorTree);
	}
}

void AShooterAI::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	/*
	APawn* PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
	if (PlayerPawn)
	{
		if (LineOfSightTo(PlayerPawn))
		{
			SetFocus(PlayerPawn);
			MoveToActor(PlayerPawn, 200.0f);
		}
		else
		{
			ClearFocus(EAIFocusPriority::Gameplay);
			StopMovement();
		}
	}
	*/
}

void AShooterAI::StartBehaviorTree(AShooterSamCharacter* Player)
{
	ThisCharacter = Cast<AShooterSamCharacter>(GetPawn());
	
	if (EnemyAIBehaviorTree)
	{
		PlayerCharacter = Player;
	}

	RunBehaviorTree(EnemyAIBehaviorTree);

	UBlackboardComponent* ThisBlackboard = GetBlackboardComponent();
	if (ThisBlackboard && PlayerCharacter && ThisCharacter)
	{
		ThisBlackboard->SetValueAsVector("StartLocation", ThisCharacter->GetActorLocation());
	}
}
